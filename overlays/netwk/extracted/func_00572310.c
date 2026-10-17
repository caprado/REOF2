void func_00572310() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00572310: addiu $sp, $sp, -0x10
    v1 = 1;                                                     // 0x00572314: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x572328;                          // 0x00572318: beq $a0, $v1, 0x572328
    *(uint64_t*)(sp) = ra;                                      // 0x0057231c: sd $ra, 0($sp)
    goto label_0x5723a4;                                        // 0x00572320: b 0x5723a4
    ra = *(int64_t*)(sp);                                       // 0x00572324: ld $ra, 0($sp)
label_0x572328:
    a0 = 0;                                                     // 0x00572328: move $a0, $zero
    func_00577410();  // 577410                                 // 0x0057232c: jal 0x577410
    a1 = 0;                                                     // 0x00572330: move $a1, $zero
    if (v0 == 0) goto label_0x5723a0;                           // 0x00572334: beqz $v0, 0x5723a0
    a1 = 1;                                                     // 0x00572338: addiu $a1, $zero, 1
    a0 = 0x57 << 16;                                            // 0x0057233c: lui $a0, 0x57
    *(uint8_t*)((v0) + 1) = a1;                                 // 0x00572340: sb $a1, 1($v0)
    v1 = 0x57 << 16;                                            // 0x00572344: lui $v1, 0x57
    a0 = 0x005723b0;  // a0 + 0x23b0                            // 0x00572348: addiu $a0, $a0, 0x23b0
    *(uint8_t*)(v0) = a1;                                       // 0x0057234c: sb $a1, 0($v0)
    v1 = 0x005725b0;  // v1 + 0x25b0                            // 0x00572350: addiu $v1, $v1, 0x25b0
    *(uint32_t*)((v0) + 0x14) = a0;                             // 0x00572354: sw $a0, 0x14($v0)
    *(uint32_t*)((v0) + 0x18) = v1;                             // 0x00572358: sw $v1, 0x18($v0)
    at = 7 << 16;                                               // 0x0057235c: lui $at, 7
    *(uint32_t*)((v0) + 0x34) = 0;                              // 0x00572360: sw $zero, 0x34($v0)
    *(uint32_t*)((v0) + 0x38) = 0;                              // 0x00572364: sw $zero, 0x38($v0)
    *(uint32_t*)((v0) + 0x4c) = 0;                              // 0x00572368: sw $zero, 0x4c($v0)
    *(uint32_t*)((v0) + 0x50) = 0;                              // 0x0057236c: sw $zero, 0x50($v0)
    *(uint32_t*)((v0) + 0x40) = 0;                              // 0x00572370: sw $zero, 0x40($v0)
    *(uint32_t*)((v0) + 0x44) = 0;                              // 0x00572374: sw $zero, 0x44($v0)
    *(uint8_t*)((v0) + 6) = 0;                                  // 0x00572378: sb $zero, 6($v0)
    *(uint8_t*)((v0) + 7) = 0;                                  // 0x0057237c: sb $zero, 7($v0)
    *(uint16_t*)((v0) + 0xa) = 0;                               // 0x00572380: sh $zero, 0xa($v0)
    *(uint16_t*)((v0) + 0xc) = 0;                               // 0x00572384: sh $zero, 0xc($v0)
    *(uint16_t*)((v0) + 0xe) = 0;                               // 0x00572388: sh $zero, 0xe($v0)
    *(uint16_t*)((v0) + 0x10) = 0;                              // 0x0057238c: sh $zero, 0x10($v0)
    *(uint8_t*)((v0) + 0x5d) = 0;                               // 0x00572390: sb $zero, 0x5d($v0)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00572394: lw $v1, -0x5d98($gp)
    at = v1 + at;                                               // 0x00572398: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x7182) = a1;                           // 0x0057239c: sb $a1, -0x7182($at)
label_0x5723a0:
    ra = *(int64_t*)(sp);                                       // 0x005723a0: ld $ra, 0($sp)
label_0x5723a4:
    return;                                                     // 0x005723a4: jr $ra
    sp = sp + 0x10;                                             // 0x005723a8: addiu $sp, $sp, 0x10
}