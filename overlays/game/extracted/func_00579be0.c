void func_00579be0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00579be0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00579be4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00579be8: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 0xa);                               // 0x00579bec: lbu $v0, 0xa($a0)
    if (v0 != 0) goto label_0x579c14;                           // 0x00579bf0: bnez $v0, 0x579c14
    s0 = a0;                                                    // 0x00579bf4: move $s0, $a0
    v1 = 1;                                                     // 0x00579bf8: addiu $v1, $zero, 1
    v0 = 0xff;                                                  // 0x00579bfc: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x00579c00: sb $v1, 1($s0)
    *(uint8_t*)((s0) + 0xce6) = v0;                             // 0x00579c04: sb $v0, 0xce6($s0)
    *(uint8_t*)((s0) + 0xce5) = v0;                             // 0x00579c08: sb $v0, 0xce5($s0)
    *(uint8_t*)((s0) + 0xce4) = v0;                             // 0x00579c0c: sb $v0, 0xce4($s0)
    *(uint8_t*)((s0) + 0xce7) = v0;                             // 0x00579c10: sb $v0, 0xce7($s0)
label_0x579c14:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x00579c14: lbu $v1, 9($s0)
    v0 = 0x00249758;  // gp-0x7998                              // 0x00579c18: addiu $v0, $gp, -0x7998
    v1 = v1 << 2;                                               // 0x00579c1c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00579c20: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00579c24: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x00579c28: jalr $v0
    a0 = s0;                                                    // 0x00579c2c: move $a0, $s0
    a0 = s0;                                                    // 0x00579c30: move $a0, $s0
    func_0057a790();  // 57a790                                 // 0x00579c34: jal 0x57a790
    a1 = 1;                                                     // 0x00579c38: addiu $a1, $zero, 1
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00579c3c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00579c40: lq $s0, 0($sp)
    return;                                                     // 0x00579c44: jr $ra
    sp = sp + 0x20;                                             // 0x00579c48: addiu $sp, $sp, 0x20
}