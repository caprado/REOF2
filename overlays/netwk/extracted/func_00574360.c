void func_00574360() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00574360: addiu $sp, $sp, -0x10
    v1 = 1;                                                     // 0x00574364: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x574378;                          // 0x00574368: beq $a0, $v1, 0x574378
    *(uint64_t*)(sp) = ra;                                      // 0x0057436c: sd $ra, 0($sp)
    goto label_0x574410;                                        // 0x00574370: b 0x574410
    ra = *(int64_t*)(sp);                                       // 0x00574374: ld $ra, 0($sp)
label_0x574378:
    a0 = 8;                                                     // 0x00574378: addiu $a0, $zero, 8
    func_00577410();  // 577410                                 // 0x0057437c: jal 0x577410
    a1 = 0;                                                     // 0x00574380: move $a1, $zero
    if (v0 == 0) goto label_0x57440c;                           // 0x00574384: beqz $v0, 0x57440c
    a2 = 1;                                                     // 0x00574388: addiu $a2, $zero, 1
    a1 = 0x57 << 16;                                            // 0x0057438c: lui $a1, 0x57
    *(uint8_t*)((v0) + 1) = a2;                                 // 0x00574390: sb $a2, 1($v0)
    a0 = 0x57 << 16;                                            // 0x00574394: lui $a0, 0x57
    a1 = 0x00574420;  // a1 + 0x4420                            // 0x00574398: addiu $a1, $a1, 0x4420
    *(uint8_t*)(v0) = a2;                                       // 0x0057439c: sb $a2, 0($v0)
    *(uint32_t*)((v0) + 0x14) = a1;                             // 0x005743a0: sw $a1, 0x14($v0)
    a0 = 0x00574480;  // a0 + 0x4480                            // 0x005743a4: addiu $a0, $a0, 0x4480
    *(uint32_t*)((v0) + 0x18) = a0;                             // 0x005743a8: sw $a0, 0x18($v0)
    v1 = 0x4316 << 16;                                          // 0x005743ac: lui $v1, 0x4316
    *(uint32_t*)((v0) + 0x34) = v1;                             // 0x005743b0: sw $v1, 0x34($v0)
    a1 = 0x42c8 << 16;                                          // 0x005743b4: lui $a1, 0x42c8
    *(uint32_t*)((v0) + 0x38) = a1;                             // 0x005743b8: sw $a1, 0x38($v0)
    a0 = 0x41a0 << 16;                                          // 0x005743bc: lui $a0, 0x41a0
    *(uint32_t*)((v0) + 0x4c) = 0;                              // 0x005743c0: sw $zero, 0x4c($v0)
    v1 = 5;                                                     // 0x005743c4: addiu $v1, $zero, 5
    *(uint32_t*)((v0) + 0x50) = 0;                              // 0x005743c8: sw $zero, 0x50($v0)
    at = 7 << 16;                                               // 0x005743cc: lui $at, 7
    *(uint32_t*)((v0) + 0x40) = a0;                             // 0x005743d0: sw $a0, 0x40($v0)
    *(uint32_t*)((v0) + 0x44) = a0;                             // 0x005743d4: sw $a0, 0x44($v0)
    *(uint8_t*)((v0) + 6) = 0;                                  // 0x005743d8: sb $zero, 6($v0)
    *(uint8_t*)((v0) + 7) = 0;                                  // 0x005743dc: sb $zero, 7($v0)
    *(uint16_t*)((v0) + 0xa) = 0;                               // 0x005743e0: sh $zero, 0xa($v0)
    *(uint16_t*)((v0) + 0xc) = v1;                              // 0x005743e4: sh $v1, 0xc($v0)
    *(uint16_t*)((v0) + 0xe) = 0;                               // 0x005743e8: sh $zero, 0xe($v0)
    *(uint16_t*)((v0) + 0x10) = 0;                              // 0x005743ec: sh $zero, 0x10($v0)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005743f0: lw $v1, -0x5d98($gp)
    at = v1 + at;                                               // 0x005743f4: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x717a) = a2;                           // 0x005743f8: sb $a2, -0x717a($at)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005743fc: lw $v1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00574400: lui $at, 7
    at = v1 + at;                                               // 0x00574404: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x7178) = 0;                            // 0x00574408: sb $zero, -0x7178($at)
label_0x57440c:
    ra = *(int64_t*)(sp);                                       // 0x0057440c: ld $ra, 0($sp)
label_0x574410:
    return;                                                     // 0x00574410: jr $ra
    sp = sp + 0x10;                                             // 0x00574414: addiu $sp, $sp, 0x10
}