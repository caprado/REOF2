void func_005e2b40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005e2b40: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005e2b44: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e2b48: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005e2b4c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005e2b50: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5e2b88;                          // 0x005e2b54: beq $a1, $v1, 0x5e2b88
    s0 = a0;                                                    // 0x005e2b58: move $s0, $a0
    if (a1 == 0) goto label_0x5e2b6c;                           // 0x005e2b5c: beqz $a1, 0x5e2b6c
    /* nop */                                                   // 0x005e2b60: nop 
    goto label_0x5e2bb4;                                        // 0x005e2b64: b 0x5e2bb4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e2b68: ld $ra, 0x10($sp)
label_0x5e2b6c:
    v0 = a1 + 1;                                                // 0x005e2b6c: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005e2b70: sb $v0, 0xa($s0)
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x005e2b74: lbu $v0, 0xb($s0)
    func_005e3fc0();  // 5e3fc0                                 // 0x005e2b78: jal 0x5e3fc0
    a1 = v0 + 9;                                                // 0x005e2b7c: addiu $a1, $v0, 9
    goto label_0x5e2bb0;                                        // 0x005e2b80: b 0x5e2bb0
    /* nop */                                                   // 0x005e2b84: nop 
label_0x5e2b88:
    v0 = 0x3f80 << 16;                                          // 0x005e2b88: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e2b8c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005e2b90: jal 0x55eb00
    /* nop */                                                   // 0x005e2b94: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005e2b98: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005e2b9c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5e2bb0;                           // 0x005e2ba0: blez $v1, 0x5e2bb0
    a0 = s0;                                                    // 0x005e2ba4: move $a0, $s0
    func_005e3a00();  // 5e3a00                                 // 0x005e2ba8: jal 0x5e3a00
    /* nop */                                                   // 0x005e2bac: nop 
label_0x5e2bb0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e2bb0: ld $ra, 0x10($sp)
label_0x5e2bb4:
    s0 = *(vec128_t*)(sp);                                      // 0x005e2bb4: lq $s0, 0($sp)
    return;                                                     // 0x005e2bb8: jr $ra
    sp = sp + 0x20;                                             // 0x005e2bbc: addiu $sp, $sp, 0x20
}