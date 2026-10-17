void func_0057e520() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0057e520: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0057e524: sd $ra, 0($sp)
    if (a1 != 0) goto label_0x57e538;                           // 0x0057e528: bnez $a1, 0x57e538
    v0 = *(int16_t*)((a0) + 0xbf4);                             // 0x0057e52c: lh $v0, 0xbf4($a0)
    goto label_0x57e574;                                        // 0x0057e530: b 0x57e574
    ra = *(int64_t*)(sp);                                       // 0x0057e534: ld $ra, 0($sp)
label_0x57e538:
    a2 = *(uint8_t*)((a1) + 2);                                 // 0x0057e538: lbu $a2, 2($a1)
    if (a2 != 0) goto label_0x57e558;                           // 0x0057e53c: bnez $a2, 0x57e558
    v1 = 1;                                                     // 0x0057e540: addiu $v1, $zero, 1
    func_0057dfe0();  // 57dfe0                                 // 0x0057e544: jal 0x57dfe0
    a1 = *(int8_t*)((a1) + 3);                                  // 0x0057e548: lb $a1, 3($a1)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0057e54c: dsll32 $v0, $v0, 0x10
    goto label_0x57e570;                                        // 0x0057e550: b 0x57e570
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0057e554: dsra32 $v0, $v0, 0x10
label_0x57e558:
    if (a2 != v1) goto label_0x57e570;                          // 0x0057e558: bne $a2, $v1, 0x57e570
    /* nop */                                                   // 0x0057e55c: nop 
    func_0057e350();  // 57e350                                 // 0x0057e560: jal 0x57e350
    a1 = *(int8_t*)((a1) + 3);                                  // 0x0057e564: lb $a1, 3($a1)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0057e568: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0057e56c: dsra32 $v0, $v0, 0x10
label_0x57e570:
    ra = *(int64_t*)(sp);                                       // 0x0057e570: ld $ra, 0($sp)
label_0x57e574:
    return;                                                     // 0x0057e574: jr $ra
    sp = sp + 0x10;                                             // 0x0057e578: addiu $sp, $sp, 0x10
}