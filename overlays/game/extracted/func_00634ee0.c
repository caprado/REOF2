void func_00634ee0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int32_t*)((a0) + 0x34);                              // 0x00634ee0: lw $v1, 0x34($a0)
    if (v1 != 0) goto label_0x634ef4;                           // 0x00634ee4: bnez $v1, 0x634ef4
    a3 = v1 + 0x820;                                            // 0x00634ee8: addiu $a3, $v1, 0x820
    goto label_0x634f1c;                                        // 0x00634eec: b 0x634f1c
    v1 = a0 + 0x38;                                             // 0x00634ef0: addiu $v1, $a0, 0x38
label_0x634ef4:
    v1 = *(int32_t*)((v1) + 0x820);                             // 0x00634ef4: lw $v1, 0x820($v1)
    if (v1 == 0) goto label_0x634f18;                           // 0x00634ef8: beqz $v1, 0x634f18
    /* nop */                                                   // 0x00634efc: nop 
    v1 = a1 & 0xff;                                             // 0x00634f00: andi $v1, $a1, 0xff
    v1 = v1 << 2;                                               // 0x00634f04: sll $v1, $v1, 2
    v1 = a3 + v1;                                               // 0x00634f08: addu $v1, $a3, $v1
    v1 = *(int32_t*)(v1);                                       // 0x00634f0c: lw $v1, 0($v1)
    goto label_0x634f1c;                                        // 0x00634f10: b 0x634f1c
    v1 = v1 + 0x30;                                             // 0x00634f14: addiu $v1, $v1, 0x30
label_0x634f18:
    v1 = a0 + 0x38;                                             // 0x00634f18: addiu $v1, $a0, 0x38
label_0x634f1c:
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x00634f1c: lwc1 $f2, 0($v1)
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x00634f20: lwc1 $f1, 4($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x00634f24: lwc1 $f0, 8($v1)
    *(float*)(a2) = FPU_F2;  // Store float                     // 0x00634f28: swc1 $f2, 0($a2)
    *(float*)((a2) + 4) = FPU_F1;  // Store float               // 0x00634f2c: swc1 $f1, 4($a2)
    return;                                                     // 0x00634f30: jr $ra
    *(float*)((a2) + 8) = FPU_F0;  // Store float               // 0x00634f34: swc1 $f0, 8($a2)
}