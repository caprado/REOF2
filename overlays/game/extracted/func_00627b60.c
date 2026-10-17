void func_00627b60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 == 0) goto label_0x627bd4;                           // 0x00627b60: beqz $a0, 0x627bd4
    /* nop */                                                   // 0x00627b64: nop 
    v1 = *(int32_t*)((a0) + 0x200);                             // 0x00627b68: lw $v1, 0x200($a0)
    a1 = 0x3f80 << 16;                                          // 0x00627b6c: lui $a1, 0x3f80
    t0 = a0 + 0x114;                                            // 0x00627b70: addiu $t0, $a0, 0x114
    a2 = 0;                                                     // 0x00627b74: move $a2, $zero
    v1 = v1 | 0x40;                                             // 0x00627b78: ori $v1, $v1, 0x40
    *(uint32_t*)((a0) + 0x200) = v1;                            // 0x00627b7c: sw $v1, 0x200($a0)
    *(float*)((a0) + 0x208) = FPU_F12;  // Store float          // 0x00627b80: swc1 $f12, 0x208($a0)
    *(float*)((a0) + 0x20c) = FPU_F13;  // Store float          // 0x00627b84: swc1 $f13, 0x20c($a0)
    *(float*)((a0) + 0x210) = FPU_F14;  // Store float          // 0x00627b88: swc1 $f14, 0x210($a0)
    goto label_0x627bc4;                                        // 0x00627b8c: b 0x627bc4
    *(uint32_t*)((a0) + 0x214) = a1;                            // 0x00627b90: sw $a1, 0x214($a0)
label_0x627b94:
    v1 = t0 + v1;                                               // 0x00627b94: addu $v1, $t0, $v1
    a3 = *(int32_t*)((v1) + 0x20);                              // 0x00627b98: lw $a3, 0x20($v1)
    if (a3 == 0) goto label_0x627bc0;                           // 0x00627b9c: beqz $a3, 0x627bc0
    /* nop */                                                   // 0x00627ba0: nop 
    v1 = *(int32_t*)((a3) + 4);                                 // 0x00627ba4: lw $v1, 4($a3)
    v1 = v1 | 0x40;                                             // 0x00627ba8: ori $v1, $v1, 0x40
    *(uint32_t*)((a3) + 4) = v1;                                // 0x00627bac: sw $v1, 4($a3)
    *(float*)((a3) + 0xc) = FPU_F12;  // Store float            // 0x00627bb0: swc1 $f12, 0xc($a3)
    *(float*)((a3) + 0x10) = FPU_F13;  // Store float           // 0x00627bb4: swc1 $f13, 0x10($a3)
    *(float*)((a3) + 0x14) = FPU_F14;  // Store float           // 0x00627bb8: swc1 $f14, 0x14($a3)
    *(uint32_t*)((a3) + 0x18) = a1;                             // 0x00627bbc: sw $a1, 0x18($a3)
label_0x627bc0:
    a2 = a2 + 1;                                                // 0x00627bc0: addiu $a2, $a2, 1
label_0x627bc4:
    v1 = *(uint8_t*)((a0) + 0x31);                              // 0x00627bc4: lbu $v1, 0x31($a0)
    v1 = (a2 < v1) ? 1 : 0;                                     // 0x00627bc8: slt $v1, $a2, $v1
    if (v1 != 0) goto label_0x627b94;                           // 0x00627bcc: bnez $v1, 0x627b94
    v1 = a2 << 2;                                               // 0x00627bd0: sll $v1, $a2, 2
label_0x627bd4:
    return;                                                     // 0x00627bd4: jr $ra
}