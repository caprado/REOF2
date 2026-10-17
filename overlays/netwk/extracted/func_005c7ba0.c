void func_005c7ba0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005c7ba0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005c7ba4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c7ba8: sq $s0, 0($sp)
    s0 = 0x5f << 16;                                            // 0x005c7bac: lui $s0, 0x5f
    goto label_0x5c7bf4;                                        // 0x005c7bb0: b 0x5c7bf4
    s0 = 0x005eb820;  // s0 + -0x47e0                           // 0x005c7bb4: addiu $s0, $s0, -0x47e0
label_0x5c7bb8:
    func_0054f5c0();  // 54f5c0                                 // 0x005c7bb8: jal 0x54f5c0
    a0 = s0;                                                    // 0x005c7bbc: move $a0, $s0
    if (v0 == 0) goto label_0x5c7c08;                           // 0x005c7bc0: beqz $v0, 0x5c7c08
    /* nop */                                                   // 0x005c7bc4: nop 
    a0 = *(uint16_t*)((v0) + 0x22);                             // 0x005c7bc8: lhu $a0, 0x22($v0)
    v1 = 0xad;                                                  // 0x005c7bcc: addiu $v1, $zero, 0xad
    if (a0 != v1) goto label_0x5c7bec;                          // 0x005c7bd0: bne $a0, $v1, 0x5c7bec
    v1 = 1;                                                     // 0x005c7bd4: addiu $v1, $zero, 1
    a0 = -0xa;                                                  // 0x005c7bd8: addiu $a0, $zero, -0xa
    v1 = 2;                                                     // 0x005c7bdc: addiu $v1, $zero, 2
    *(uint32_t*)((v0) + 0x34) = a0;                             // 0x005c7be0: sw $a0, 0x34($v0)
    goto label_0x5c7bf0;                                        // 0x005c7be4: b 0x5c7bf0
    *(uint32_t*)((v0) + 0x30) = v1;                             // 0x005c7be8: sw $v1, 0x30($v0)
label_0x5c7bec:
    *(uint32_t*)((v0) + 0x30) = v1;                             // 0x005c7bec: sw $v1, 0x30($v0)
label_0x5c7bf0:
    s0 = s0 + 0xc;                                              // 0x005c7bf0: addiu $s0, $s0, 0xc
label_0x5c7bf4:
    v0 = *(int16_t*)(s0);                                       // 0x005c7bf4: lh $v0, 0($s0)
    if (v0 >= 0) goto label_0x5c7bb8;                           // 0x005c7bf8: bgez $v0, 0x5c7bb8
    /* nop */                                                   // 0x005c7bfc: nop 
    func_00551b40();  // 551b40                                 // 0x005c7c00: jal 0x551b40
    /* nop */                                                   // 0x005c7c04: nop 
label_0x5c7c08:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005c7c08: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c7c0c: lq $s0, 0($sp)
    return;                                                     // 0x005c7c10: jr $ra
    sp = sp + 0x20;                                             // 0x005c7c14: addiu $sp, $sp, 0x20
}