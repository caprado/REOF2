void func_00567f90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00567f90: addiu $sp, $sp, -0x20
    v0 = 2;                                                     // 0x00567f94: addiu $v0, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00567f98: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00567f9c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x00567fa0: lbu $v1, 0xa($a0)
    if (v1 == v0) goto label_0x567fb4;                          // 0x00567fa4: beq $v1, $v0, 0x567fb4
    s0 = a0;                                                    // 0x00567fa8: move $s0, $a0
    goto label_0x568018;                                        // 0x00567fac: b 0x568018
    v0 = 0;                                                     // 0x00567fb0: move $v0, $zero
label_0x567fb4:
    v1 = *(uint8_t*)((s0) + 0xcea);                             // 0x00567fb4: lbu $v1, 0xcea($s0)
    v0 = v1 & 0x80;                                             // 0x00567fb8: andi $v0, $v1, 0x80
    if (v0 == 0) goto label_0x568014;                           // 0x00567fbc: beqz $v0, 0x568014
    v0 = v1 & 0x40;                                             // 0x00567fc0: andi $v0, $v1, 0x40
    if (v0 == 0) goto label_0x568014;                           // 0x00567fc4: beqz $v0, 0x568014
    at = 0x31 << 16;                                            // 0x00567fc8: lui $at, 0x31
    a1 = 0x3c;                                                  // 0x00567fcc: addiu $a1, $zero, 0x3c
    a2 = g_003137ac;  // Global at 0x003137ac                   // 0x00567fd0: lbu $a2, 0x37ac($at)
    v1 = 0x78;                                                  // 0x00567fd4: addiu $v1, $zero, 0x78
    v0 = 1;                                                     // 0x00567fd8: addiu $v0, $zero, 1
    if (a2 == 0) a1 = v1;                                       // 0x00567fdc: movz $a1, $v1, $a2
    *(uint8_t*)((s0) + 0x32) = a1;                              // 0x00567fe0: sb $a1, 0x32($s0)
    v1 = *(uint8_t*)((s0) + 0xcea);                             // 0x00567fe4: lbu $v1, 0xcea($s0)
    v1 = v1 | 0x20;                                             // 0x00567fe8: ori $v1, $v1, 0x20
    *(uint8_t*)((s0) + 0xcea) = v1;                             // 0x00567fec: sb $v1, 0xcea($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00567ff0: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00567ff4: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00567ff8: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00567ffc: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00568000: sb $zero, 0xb($s0)
    func_006407b0();  // 6407b0                                 // 0x00568004: jal 0x6407b0
    a0 = s0;                                                    // 0x00568008: move $a0, $s0
    goto label_0x568018;                                        // 0x0056800c: b 0x568018
    v0 = 1;                                                     // 0x00568010: addiu $v0, $zero, 1
label_0x568014:
    v0 = 0;                                                     // 0x00568014: move $v0, $zero
label_0x568018:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00568018: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0056801c: lq $s0, 0($sp)
    return;                                                     // 0x00568020: jr $ra
    sp = sp + 0x20;                                             // 0x00568024: addiu $sp, $sp, 0x20
}