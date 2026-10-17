void func_0054d7d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0054d7d0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0054d7d4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054d7d8: sq $s0, 0($sp)
    v0 = *(int16_t*)((a0) + 0xc);                               // 0x0054d7dc: lh $v0, 0xc($a0)
    if (v0 == 0) goto label_0x54d7f4;                           // 0x0054d7e0: beqz $v0, 0x54d7f4
    s0 = a0;                                                    // 0x0054d7e4: move $s0, $a0
    v0 = v0 + -1;                                               // 0x0054d7e8: addiu $v0, $v0, -1
    goto label_0x54d804;                                        // 0x0054d7ec: b 0x54d804
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x0054d7f0: sh $v0, 0xc($s0)
label_0x54d7f4:
    func_006399e0();  // 6399e0                                 // 0x0054d7f4: jal 0x6399e0
    a1 = 6;                                                     // 0x0054d7f8: addiu $a1, $zero, 6
    v0 = 0x3c;                                                  // 0x0054d7fc: addiu $v0, $zero, 0x3c
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x0054d800: sh $v0, 0xc($s0)
label_0x54d804:
    func_00636960();  // 636960                                 // 0x0054d804: jal 0x636960
    a0 = s0;                                                    // 0x0054d808: move $a0, $s0
    v0 = (int64_t)v0 << 0x38;                                   // 0x0054d80c: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0054d810: dsra32 $v0, $v0, 0x18
    if (v0 > 0) goto label_0x54d85c;                            // 0x0054d814: bgtz $v0, 0x54d85c
    /* nop */                                                   // 0x0054d818: nop 
    v0 = *(int8_t*)((s0) + 0x1f1);                              // 0x0054d81c: lb $v0, 0x1f1($s0)
    v0 = v0 & 0x40;                                             // 0x0054d820: andi $v0, $v0, 0x40
    if (v0 == 0) goto label_0x54d85c;                           // 0x0054d824: beqz $v0, 0x54d85c
    /* nop */                                                   // 0x0054d828: nop 
    a2 = *(uint8_t*)((s0) + 3);                                 // 0x0054d82c: lbu $a2, 3($s0)
    a0 = 0xf;                                                   // 0x0054d830: addiu $a0, $zero, 0xf
    func_00543620();  // 543620                                 // 0x0054d834: jal 0x543620
    a1 = 0;                                                     // 0x0054d838: move $a1, $zero
    v1 = 1;                                                     // 0x0054d83c: addiu $v1, $zero, 1
    v0 = 0xd9;                                                  // 0x0054d840: addiu $v0, $zero, 0xd9
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0054d844: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x0054d848: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0054d84c: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0054d850: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0054d854: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0054d858: sb $zero, 0xb($s0)
label_0x54d85c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0054d85c: ld $ra, 0x10($sp)
    v0 = 0;                                                     // 0x0054d860: move $v0, $zero
    s0 = *(vec128_t*)(sp);                                      // 0x0054d864: lq $s0, 0($sp)
    return;                                                     // 0x0054d868: jr $ra
    sp = sp + 0x20;                                             // 0x0054d86c: addiu $sp, $sp, 0x20
}