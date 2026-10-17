void func_005a8b70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005a8b70: addiu $sp, $sp, -0x30
    v0 = 4 << 16;                                               // 0x005a8b74: lui $v0, 4
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005a8b78: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005a8b7c: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x005a8b80: move $s1, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x005a8b84: sq $s0, 0($sp)
    func_00548290();  // 548290                                 // 0x005a8b88: jal 0x548290
    a0 = 0x00040004;  // v0 | 4                                 // 0x005a8b8c: ori $a0, $v0, 4
    if (v0 == 0) goto label_0x5a8ba0;                           // 0x005a8b90: beqz $v0, 0x5a8ba0
    s0 = -1;                                                    // 0x005a8b94: addiu $s0, $zero, -1
    goto label_0x5a8bb4;                                        // 0x005a8b98: b 0x5a8bb4
    a1 = *(int16_t*)((s1) + 4);                                 // 0x005a8b9c: lh $a1, 4($s1)
label_0x5a8ba0:
    v0 = 8 << 16;                                               // 0x005a8ba0: lui $v0, 8
    func_00548290();  // 548290                                 // 0x005a8ba4: jal 0x548290
    a0 = 0x00080008;  // v0 | 8                                 // 0x005a8ba8: ori $a0, $v0, 8
    s0 = 1;                                                     // 0x005a8bac: addiu $s0, $zero, 1
    a1 = *(int16_t*)((s1) + 4);                                 // 0x005a8bb0: lh $a1, 4($s1)
label_0x5a8bb4:
    func_005a8c10();  // 5a8c10                                 // 0x005a8bb4: jal 0x5a8c10
    a0 = s1;                                                    // 0x005a8bb8: move $a0, $s1
    t3 = v0;                                                    // 0x005a8bbc: move $t3, $v0
label_0x5a8bc0:
    a0 = s1;                                                    // 0x005a8bc0: move $a0, $s1
    func_005a8a80();  // 5a8a80                                 // 0x005a8bc4: jal 0x5a8a80
    a1 = t3;                                                    // 0x005a8bc8: move $a1, $t3
    v1 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005a8bcc: sltu $v1, $zero, $v0
    v1 = v1 ^ 1;                                                // 0x005a8bd0: xori $v1, $v1, 1
    if (v1 != 0) goto label_0x5a8bf0;                           // 0x005a8bd4: bnez $v1, 0x5a8bf0
    /* nop */                                                   // 0x005a8bd8: nop 
    t3 = t3 + s0;                                               // 0x005a8bdc: addu $t3, $t3, $s0
    func_005a8c10();  // 5a8c10                                 // 0x005a8be0: jal 0x5a8c10
    a1 = t3;                                                    // 0x005a8be4: move $a1, $t3
    goto label_0x5a8bc0;                                        // 0x005a8be8: b 0x5a8bc0
    t3 = v0;                                                    // 0x005a8bec: move $t3, $v0
label_0x5a8bf0:
    *(uint16_t*)((s1) + 4) = t3;                                // 0x005a8bf0: sh $t3, 4($s1)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005a8bf4: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005a8bf8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a8bfc: lq $s0, 0($sp)
    return;                                                     // 0x005a8c00: jr $ra
    sp = sp + 0x30;                                             // 0x005a8c04: addiu $sp, $sp, 0x30
}