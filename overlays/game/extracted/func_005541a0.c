void func_005541a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005541a0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005541a4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005541a8: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x005541ac: lbu $v1, 8($a0)
    if (v1 == 0) goto label_0x5541c0;                           // 0x005541b0: beqz $v1, 0x5541c0
    s0 = a0;                                                    // 0x005541b4: move $s0, $a0
    goto label_0x5541d4;                                        // 0x005541b8: b 0x5541d4
    v1 = *(uint8_t*)((s0) + 0x116);                             // 0x005541bc: lbu $v1, 0x116($s0)
label_0x5541c0:
    a0 = v1 + 1;                                                // 0x005541c0: addiu $a0, $v1, 1
    v1 = 1;                                                     // 0x005541c4: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x005541c8: sb $a0, 8($s0)
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005541cc: sb $v1, 1($s0)
    v1 = *(uint8_t*)((s0) + 0x116);                             // 0x005541d0: lbu $v1, 0x116($s0)
label_0x5541d4:
    if (v1 == 0) goto label_0x5541f8;                           // 0x005541d4: beqz $v1, 0x5541f8
    a0 = 1;                                                     // 0x005541d8: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x005541dc: jal 0x1ae5c0
    *(uint8_t*)((s0) + 0x116) = 0;                              // 0x005541e0: sb $zero, 0x116($s0)
    v0 = v0 & 0xffff;                                           // 0x005541e4: andi $v0, $v0, 0xffff
    a0 = s0 + 0x38;                                             // 0x005541e8: addiu $a0, $s0, 0x38
    v0 = v0 & 1;                                                // 0x005541ec: andi $v0, $v0, 1
    func_001b8170();  // 1b8170                                 // 0x005541f0: jal 0x1b8170
    a1 = v0 + 0x88;                                             // 0x005541f4: addiu $a1, $v0, 0x88
label_0x5541f8:
    v1 = *(uint8_t*)((s0) + 0x116);                             // 0x005541f8: lbu $v1, 0x116($s0)
    if (v1 != 0) goto label_0x554220;                           // 0x005541fc: bnez $v1, 0x554220
    /* nop */                                                   // 0x00554200: nop 
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x00554204: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x00554208: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x0055420c: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00554210: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00554214: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x554234;                            // 0x00554218: bgtz $v1, 0x554234
    /* nop */                                                   // 0x0055421c: nop 
label_0x554220:
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x00554220: lbu $v0, 0x115($s0)
    a0 = s0;                                                    // 0x00554224: move $a0, $s0
    v0 = v0 | 1;                                                // 0x00554228: ori $v0, $v0, 1
    func_005525f0();  // 5525f0                                 // 0x0055422c: jal 0x5525f0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x00554230: sb $v0, 0x115($s0)
label_0x554234:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00554234: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00554238: lq $s0, 0($sp)
    return;                                                     // 0x0055423c: jr $ra
    sp = sp + 0x20;                                             // 0x00554240: addiu $sp, $sp, 0x20
}