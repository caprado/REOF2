void func_00548330() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00548330: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00548334: sd $ra, 0($sp)
    v1 = *(int16_t*)((a0) + 0xc);                               // 0x00548338: lh $v1, 0xc($a0)
    v1 = v1 + -1;                                               // 0x0054833c: addiu $v1, $v1, -1
    *(uint16_t*)((a0) + 0xc) = v1;                              // 0x00548340: sh $v1, 0xc($a0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00548344: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00548348: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x548364;                           // 0x0054834c: bgez $v1, 0x548364
    v1 = 2;                                                     // 0x00548350: addiu $v1, $zero, 2
    v0 = 1;                                                     // 0x00548354: addiu $v0, $zero, 1
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x00548358: sb $v1, 8($a0)
    func_00548370();  // 548370                                 // 0x0054835c: jal 0x548370
    *(uint8_t*)((a0) + 1) = v0;                                 // 0x00548360: sb $v0, 1($a0)
label_0x548364:
    ra = *(int64_t*)(sp);                                       // 0x00548364: ld $ra, 0($sp)
    return;                                                     // 0x00548368: jr $ra
    sp = sp + 0x10;                                             // 0x0054836c: addiu $sp, $sp, 0x10
}