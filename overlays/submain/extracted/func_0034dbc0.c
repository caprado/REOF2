void func_0034dbc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x130;                                           // 0x0034dbc0: addiu $sp, $sp, -0x130
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0034dbc4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0034dbc8: sq $s0, 0($sp)
    v0 = g_0024b044;  // Global at 0x0024b044 (gp-0x60ac)       // 0x0034dbcc: lw $v0, -0x60ac($gp)
    if (v0 == 0) goto label_0x34dbdc;                           // 0x0034dbd0: beqz $v0, 0x34dbdc
    s0 = a0;                                                    // 0x0034dbd4: move $s0, $a0
    s0 = 8;                                                     // 0x0034dbd8: addiu $s0, $zero, 8
label_0x34dbdc:
    v0 = 8;                                                     // 0x0034dbdc: addiu $v0, $zero, 8
    if (s0 != v0) goto label_0x34dc00;                          // 0x0034dbe0: bne $s0, $v0, 0x34dc00
    v0 = s0 + 0x61;                                             // 0x0034dbe4: addiu $v0, $s0, 0x61
    a1 = 0x36 << 16;                                            // 0x0034dbe8: lui $a1, 0x36
    a0 = sp + 0x20;                                             // 0x0034dbec: addiu $a0, $sp, 0x20
    func_0010ac68();  // 10ac68                                 // 0x0034dbf0: jal 0x10ac68
    a1 = 0x0035f820;  // a1 + -0x7e0                            // 0x0034dbf4: addiu $a1, $a1, -0x7e0
    goto label_0x34dc28;                                        // 0x0034dbf8: b 0x34dc28
    a2 = sp + 0x20;                                             // 0x0034dbfc: addiu $a2, $sp, 0x20
label_0x34dc00:
    a1 = 0x36 << 16;                                            // 0x0034dc00: lui $a1, 0x36
    a2 = 0x36 << 16;                                            // 0x0034dc04: lui $a2, 0x36
    *(uint8_t*)((sp) + 0x128) = v0;                             // 0x0034dc08: sb $v0, 0x128($sp)
    a0 = sp + 0x20;                                             // 0x0034dc0c: addiu $a0, $sp, 0x20
    a1 = 0x0035f840;  // a1 + -0x7c0                            // 0x0034dc10: addiu $a1, $a1, -0x7c0
    a2 = 0x0035f850;  // a2 + -0x7b0                            // 0x0034dc14: addiu $a2, $a2, -0x7b0
    a3 = sp + 0x128;                                            // 0x0034dc18: addiu $a3, $sp, 0x128
    func_0010a4d8();  // 10a4d8                                 // 0x0034dc1c: jal 0x10a4d8
    *(uint8_t*)((sp) + 0x129) = 0;                              // 0x0034dc20: sb $zero, 0x129($sp)
    a2 = sp + 0x20;                                             // 0x0034dc24: addiu $a2, $sp, 0x20
label_0x34dc28:
    a0 = 0;                                                     // 0x0034dc28: move $a0, $zero
    a1 = 0;                                                     // 0x0034dc2c: move $a1, $zero
    func_001ae1b0();  // 1ae1b0                                 // 0x0034dc30: jal 0x1ae1b0
    a3 = 0;                                                     // 0x0034dc34: move $a3, $zero
    func_001c28b0();  // 1c28b0                                 // 0x0034dc38: jal 0x1c28b0
    a0 = s0;                                                    // 0x0034dc3c: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0034dc40: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0034dc44: lq $s0, 0($sp)
    return;                                                     // 0x0034dc48: jr $ra
    sp = sp + 0x130;                                            // 0x0034dc4c: addiu $sp, $sp, 0x130
}