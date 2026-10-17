void func_006605c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006605c0: addiu $sp, $sp, -0x10
    t0 = a0;                                                    // 0x006605c4: move $t0, $a0
    *(uint64_t*)(sp) = ra;                                      // 0x006605c8: sd $ra, 0($sp)
    func_00660550();  // 660550                                 // 0x006605cc: jal 0x660550
    a3 = a1;                                                    // 0x006605d0: move $a3, $a1
    if (v0 != 0) goto label_0x660634;                           // 0x006605d4: bnez $v0, 0x660634
    a1 = 0x75 << 16;                                            // 0x006605d8: lui $a1, 0x75
    a0 = 0;                                                     // 0x006605dc: move $a0, $zero
    goto label_0x660628;                                        // 0x006605e0: b 0x660628
    a1 = 0x007574b8;  // a1 + 0x74b8                            // 0x006605e4: addiu $a1, $a1, 0x74b8
label_0x6605e8:
    v1 = *(uint8_t*)(a1);                                       // 0x006605e8: lbu $v1, 0($a1)
    if (v1 != 0) goto label_0x660620;                           // 0x006605ec: bnez $v1, 0x660620
    /* nop */                                                   // 0x006605f0: nop 
    a0 = 1;                                                     // 0x006605f4: addiu $a0, $zero, 1
    v1 = 0xff;                                                  // 0x006605f8: addiu $v1, $zero, 0xff
    *(uint8_t*)(a1) = a0;                                       // 0x006605fc: sb $a0, 0($a1)
    *(uint8_t*)((a1) + 1) = t0;                                 // 0x00660600: sb $t0, 1($a1)
    *(uint16_t*)((a1) + 4) = a3;                                // 0x00660604: sh $a3, 4($a1)
    *(uint16_t*)((a1) + 0x16) = 0;                              // 0x00660608: sh $zero, 0x16($a1)
    *(uint16_t*)((a1) + 0x14) = 0;                              // 0x0066060c: sh $zero, 0x14($a1)
    *(uint16_t*)((a1) + 0x12) = 0;                              // 0x00660610: sh $zero, 0x12($a1)
    *(uint16_t*)((a1) + 0x10) = 0;                              // 0x00660614: sh $zero, 0x10($a1)
    goto label_0x660634;                                        // 0x00660618: b 0x660634
    *(uint8_t*)((a1) + 3) = v1;                                 // 0x0066061c: sb $v1, 3($a1)
label_0x660620:
    a0 = a0 + 1;                                                // 0x00660620: addiu $a0, $a0, 1
    a1 = a1 + 0x1c;                                             // 0x00660624: addiu $a1, $a1, 0x1c
label_0x660628:
    v1 = (a0 < 0x40) ? 1 : 0;                                   // 0x00660628: slti $v1, $a0, 0x40
    if (v1 != 0) goto label_0x6605e8;                           // 0x0066062c: bnez $v1, 0x6605e8
    /* nop */                                                   // 0x00660630: nop 
label_0x660634:
    ra = *(int64_t*)(sp);                                       // 0x00660634: ld $ra, 0($sp)
    return;                                                     // 0x00660638: jr $ra
    sp = sp + 0x10;                                             // 0x0066063c: addiu $sp, $sp, 0x10
}