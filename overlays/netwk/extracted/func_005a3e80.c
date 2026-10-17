void func_005a3e80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005a3e80: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005a3e84: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a3e88: sq $s0, 0($sp)
    func_0010ae00();  // 10ae00                                 // 0x005a3e8c: jal 0x10ae00
    s0 = a0;                                                    // 0x005a3e90: move $s0, $a0
    a2 = 0;                                                     // 0x005a3e94: move $a2, $zero
    a3 = 0;                                                     // 0x005a3e98: move $a3, $zero
    if (v0 >= 0) goto label_0x5a3eac;                           // 0x005a3e9c: bgez $v0, 0x5a3eac
    a1 = v0 >> 1;                                               // 0x005a3ea0: sra $a1, $v0, 1
    v0 = v0 + 1;                                                // 0x005a3ea4: addiu $v0, $v0, 1
    a1 = v0 >> 1;                                               // 0x005a3ea8: sra $a1, $v0, 1
label_0x5a3eac:
    goto label_0x5a3ee0;                                        // 0x005a3eac: b 0x5a3ee0
    v1 = 0 | 0x8140;                                            // 0x005a3eb0: ori $v1, $zero, 0x8140
label_0x5a3eb4:
    v0 = s0 + v0;                                               // 0x005a3eb4: addu $v0, $s0, $v0
    a0 = *(uint8_t*)(v0);                                       // 0x005a3eb8: lbu $a0, 0($v0)
    v0 = *(uint8_t*)((v0) + 1);                                 // 0x005a3ebc: lbu $v0, 1($v0)
    a0 = a0 << 8;                                               // 0x005a3ec0: sll $a0, $a0, 8
    a0 = a0 & 0xffff;                                           // 0x005a3ec4: andi $a0, $a0, 0xffff
    v0 = a0 | v0;                                               // 0x005a3ec8: or $v0, $a0, $v0
    v0 = v0 & 0xffff;                                           // 0x005a3ecc: andi $v0, $v0, 0xffff
    if (v0 == v1) goto label_0x5a3edc;                          // 0x005a3ed0: beq $v0, $v1, 0x5a3edc
    /* nop */                                                   // 0x005a3ed4: nop 
    a2 = a2 | 1;                                                // 0x005a3ed8: ori $a2, $a2, 1
label_0x5a3edc:
    a3 = a3 + 1;                                                // 0x005a3edc: addiu $a3, $a3, 1
label_0x5a3ee0:
    v0 = (a3 < a1) ? 1 : 0;                                     // 0x005a3ee0: slt $v0, $a3, $a1
    if (v0 != 0) goto label_0x5a3eb4;                           // 0x005a3ee4: bnez $v0, 0x5a3eb4
    v0 = a3 << 1;                                               // 0x005a3ee8: sll $v0, $a3, 1
    if (a2 != 0) goto label_0x5a3efc;                           // 0x005a3eec: bnez $a2, 0x5a3efc
    a0 = s0;                                                    // 0x005a3ef0: move $a0, $s0
    goto label_0x5a3f08;                                        // 0x005a3ef4: b 0x5a3f08
    v0 = 0;                                                     // 0x005a3ef8: move $v0, $zero
label_0x5a3efc:
    func_005a3c50();  // 5a3c50                                 // 0x005a3efc: jal 0x5a3c50
    /* nop */                                                   // 0x005a3f00: nop 
    v0 = 1;                                                     // 0x005a3f04: addiu $v0, $zero, 1
label_0x5a3f08:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a3f08: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a3f0c: lq $s0, 0($sp)
    return;                                                     // 0x005a3f10: jr $ra
    sp = sp + 0x20;                                             // 0x005a3f14: addiu $sp, $sp, 0x20
}