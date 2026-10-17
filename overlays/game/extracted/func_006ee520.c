void func_006ee520() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006ee520: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006ee524: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006ee528: sq $s0, 0($sp)
    v0 = *(int16_t*)((a1) + 0xc);                               // 0x006ee52c: lh $v0, 0xc($a1)
    s0 = a1;                                                    // 0x006ee530: move $s0, $a1
    func_006efe00();  // 6efe00                                 // 0x006ee534: jal 0x6efe00
    *(uint16_t*)((a0) + 0x1c) = v0;                             // 0x006ee538: sh $v0, 0x1c($a0)
    if (v0 != 0) goto label_0x6ee54c;                           // 0x006ee53c: bnez $v0, 0x6ee54c
    v1 = 1;                                                     // 0x006ee540: addiu $v1, $zero, 1
    goto label_0x6ee590;                                        // 0x006ee544: b 0x6ee590
    v0 = 0;                                                     // 0x006ee548: move $v0, $zero
label_0x6ee54c:
    *(uint8_t*)((v0) + 0xd6d) = v1;                             // 0x006ee54c: sb $v1, 0xd6d($v0)
    v1 = *(int16_t*)(s0);                                       // 0x006ee550: lh $v1, 0($s0)
    *(uint16_t*)((v0) + 0x540) = v1;                            // 0x006ee554: sh $v1, 0x540($v0)
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x006ee558: lbu $v1, 2($s0)
    *(uint8_t*)((v0) + 0x148) = v1;                             // 0x006ee55c: sb $v1, 0x148($v0)
    v1 = *(uint8_t*)((s0) + 3);                                 // 0x006ee560: lbu $v1, 3($s0)
    *(uint8_t*)((v0) + 0x149) = v1;                             // 0x006ee564: sb $v1, 0x149($v0)
    v1 = *(uint8_t*)((s0) + 4);                                 // 0x006ee568: lbu $v1, 4($s0)
    *(uint8_t*)((v0) + 0x14a) = v1;                             // 0x006ee56c: sb $v1, 0x14a($v0)
    v1 = *(uint8_t*)((s0) + 5);                                 // 0x006ee570: lbu $v1, 5($s0)
    *(uint8_t*)((v0) + 0x14b) = v1;                             // 0x006ee574: sb $v1, 0x14b($v0)
    v1 = *(uint8_t*)((s0) + 6);                                 // 0x006ee578: lbu $v1, 6($s0)
    *(uint8_t*)((v0) + 0x141) = v1;                             // 0x006ee57c: sb $v1, 0x141($v0)
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x006ee580: lbu $v1, 8($s0)
    *(uint8_t*)((v0) + 0x13e) = v1;                             // 0x006ee584: sb $v1, 0x13e($v0)
    v1 = *(uint8_t*)((s0) + 7);                                 // 0x006ee588: lbu $v1, 7($s0)
    *(uint8_t*)((v0) + 0xb37) = v1;                             // 0x006ee58c: sb $v1, 0xb37($v0)
label_0x6ee590:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ee590: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006ee594: lq $s0, 0($sp)
    return;                                                     // 0x006ee598: jr $ra
    sp = sp + 0x20;                                             // 0x006ee59c: addiu $sp, $sp, 0x20
}