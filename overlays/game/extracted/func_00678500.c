void func_00678500() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00678500: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00678504: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00678508: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 0xa);                               // 0x0067850c: lbu $v0, 0xa($a0)
    s0 = a0;                                                    // 0x00678510: move $s0, $a0
    v1 = *(int32_t*)((a0) + 0x24);                              // 0x00678514: lw $v1, 0x24($a0)
    v0 = v0 + 1;                                                // 0x00678518: addiu $v0, $v0, 1
    if (v1 != 0) goto label_0x678534;                           // 0x0067851c: bnez $v1, 0x678534
    *(uint8_t*)((a0) + 0xa) = v0;                               // 0x00678520: sb $v0, 0xa($a0)
    func_00685230();  // 685230                                 // 0x00678524: jal 0x685230
    /* nop */                                                   // 0x00678528: nop 
    goto label_0x678570;                                        // 0x0067852c: b 0x678570
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00678530: ld $ra, 0x10($sp)
label_0x678534:
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x00678534: lh $v0, 0xc($s0)
    a0 = v1 + 0x38;                                             // 0x00678538: addiu $a0, $v1, 0x38
    a1 = 8;                                                     // 0x0067853c: addiu $a1, $zero, 8
    func_00610370();  // 610370                                 // 0x00678540: jal 0x610370
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x00678544: sh $v0, 0x9a($s0)
    a1 = v0 & 0xff;                                             // 0x00678548: andi $a1, $v0, 0xff
    func_00610320();  // 610320                                 // 0x0067854c: jal 0x610320
    a0 = s0 + 0xc60;                                            // 0x00678550: addiu $a0, $s0, 0xc60
    a0 = s0;                                                    // 0x00678554: move $a0, $s0
    a1 = 0;                                                     // 0x00678558: move $a1, $zero
    func_00686670();  // 686670                                 // 0x0067855c: jal 0x686670
    a2 = 0;                                                     // 0x00678560: move $a2, $zero
    func_0055efb0();  // 55efb0                                 // 0x00678564: jal 0x55efb0
    a0 = s0;                                                    // 0x00678568: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067856c: ld $ra, 0x10($sp)
label_0x678570:
    s0 = *(vec128_t*)(sp);                                      // 0x00678570: lq $s0, 0($sp)
    return;                                                     // 0x00678574: jr $ra
    sp = sp + 0x20;                                             // 0x00678578: addiu $sp, $sp, 0x20
}