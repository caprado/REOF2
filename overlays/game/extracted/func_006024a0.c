void func_006024a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006024a0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006024a4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006024a8: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x006024ac: lbu $v0, 2($a0)
    if (v0 != 0) goto label_0x6024d0;                           // 0x006024b0: bnez $v0, 0x6024d0
    s0 = a0;                                                    // 0x006024b4: move $s0, $a0
    func_00623720();  // 623720                                 // 0x006024b8: jal 0x623720
    /* nop */                                                   // 0x006024bc: nop 
    if (v0 == 0) goto label_0x6024d0;                           // 0x006024c0: beqz $v0, 0x6024d0
    /* nop */                                                   // 0x006024c4: nop 
    goto label_0x602580;                                        // 0x006024c8: b 0x602580
    v0 = 1;                                                     // 0x006024cc: addiu $v0, $zero, 1
label_0x6024d0:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x006024d0: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x6024f4;                           // 0x006024d4: bnez $v0, 0x6024f4
    a0 = s0;                                                    // 0x006024d8: move $a0, $s0
    func_00623e60();  // 623e60                                 // 0x006024dc: jal 0x623e60
    /* nop */                                                   // 0x006024e0: nop 
    if (v0 == 0) goto label_0x6024f4;                           // 0x006024e4: beqz $v0, 0x6024f4
    /* nop */                                                   // 0x006024e8: nop 
    goto label_0x602580;                                        // 0x006024ec: b 0x602580
    v0 = 1;                                                     // 0x006024f0: addiu $v0, $zero, 1
label_0x6024f4:
    v0 = *(int32_t*)((s0) + 0xf90);                             // 0x006024f4: lw $v0, 0xf90($s0)
    v0 = v0 & 2;                                                // 0x006024f8: andi $v0, $v0, 2
    if (v0 != 0) goto label_0x602528;                           // 0x006024fc: bnez $v0, 0x602528
    v1 = 1;                                                     // 0x00602500: addiu $v1, $zero, 1
    v0 = 0x74;                                                  // 0x00602504: addiu $v0, $zero, 0x74
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00602508: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x0060250c: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00602510: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00602514: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00602518: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0060251c: sb $zero, 0xb($s0)
    goto label_0x602580;                                        // 0x00602520: b 0x602580
    v0 = 1;                                                     // 0x00602524: addiu $v0, $zero, 1
label_0x602528:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00602528: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x60254c;                           // 0x0060252c: bnez $v0, 0x60254c
    a0 = s0;                                                    // 0x00602530: move $a0, $s0
    func_00622be0();  // 622be0                                 // 0x00602534: jal 0x622be0
    a1 = 2;                                                     // 0x00602538: addiu $a1, $zero, 2
    if (v0 == 0) goto label_0x60254c;                           // 0x0060253c: beqz $v0, 0x60254c
    /* nop */                                                   // 0x00602540: nop 
    goto label_0x602580;                                        // 0x00602544: b 0x602580
    v0 = 1;                                                     // 0x00602548: addiu $v0, $zero, 1
label_0x60254c:
    v0 = *(int32_t*)((s0) + 0xf90);                             // 0x0060254c: lw $v0, 0xf90($s0)
    v0 = v0 & 2;                                                // 0x00602550: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x602580;                           // 0x00602554: beqz $v0, 0x602580
    v0 = 0;                                                     // 0x00602558: move $v0, $zero
    v1 = 1;                                                     // 0x0060255c: addiu $v1, $zero, 1
    v0 = 0x7a;                                                  // 0x00602560: addiu $v0, $zero, 0x7a
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00602564: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x00602568: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0060256c: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00602570: sb $v1, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00602574: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00602578: sb $zero, 0xb($s0)
    v0 = 1;                                                     // 0x0060257c: addiu $v0, $zero, 1
label_0x602580:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00602580: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00602584: lq $s0, 0($sp)
    return;                                                     // 0x00602588: jr $ra
    sp = sp + 0x20;                                             // 0x0060258c: addiu $sp, $sp, 0x20
}