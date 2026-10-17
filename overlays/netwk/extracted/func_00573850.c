void func_00573850() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00573850: addiu $sp, $sp, -0x10
    v1 = 1;                                                     // 0x00573854: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x573868;                          // 0x00573858: beq $a0, $v1, 0x573868
    *(uint64_t*)(sp) = ra;                                      // 0x0057385c: sd $ra, 0($sp)
    goto label_0x5738e8;                                        // 0x00573860: b 0x5738e8
    ra = *(int64_t*)(sp);                                       // 0x00573864: ld $ra, 0($sp)
label_0x573868:
    a0 = 3;                                                     // 0x00573868: addiu $a0, $zero, 3
    func_00577410();  // 577410                                 // 0x0057386c: jal 0x577410
    a1 = 0;                                                     // 0x00573870: move $a1, $zero
    if (v0 == 0) goto label_0x5738e4;                           // 0x00573874: beqz $v0, 0x5738e4
    a0 = 1;                                                     // 0x00573878: addiu $a0, $zero, 1
    v1 = 0x57 << 16;                                            // 0x0057387c: lui $v1, 0x57
    *(uint8_t*)((v0) + 1) = a0;                                 // 0x00573880: sb $a0, 1($v0)
    a1 = 0x57 << 16;                                            // 0x00573884: lui $a1, 0x57
    *(uint8_t*)(v0) = a0;                                       // 0x00573888: sb $a0, 0($v0)
    v1 = 0x005738f0;  // v1 + 0x38f0                            // 0x0057388c: addiu $v1, $v1, 0x38f0
    *(uint32_t*)((v0) + 0x14) = v1;                             // 0x00573890: sw $v1, 0x14($v0)
    a1 = 0x00573950;  // a1 + 0x3950                            // 0x00573894: addiu $a1, $a1, 0x3950
    a0 = 0x4348 << 16;                                          // 0x00573898: lui $a0, 0x4348
    *(uint32_t*)((v0) + 0x18) = a1;                             // 0x0057389c: sw $a1, 0x18($v0)
    v1 = 0x4316 << 16;                                          // 0x005738a0: lui $v1, 0x4316
    *(uint32_t*)((v0) + 0x34) = a0;                             // 0x005738a4: sw $a0, 0x34($v0)
    *(uint32_t*)((v0) + 0x38) = v1;                             // 0x005738a8: sw $v1, 0x38($v0)
    at = 7 << 16;                                               // 0x005738ac: lui $at, 7
    *(uint32_t*)((v0) + 0x4c) = 0;                              // 0x005738b0: sw $zero, 0x4c($v0)
    *(uint32_t*)((v0) + 0x50) = 0;                              // 0x005738b4: sw $zero, 0x50($v0)
    *(uint32_t*)((v0) + 0x40) = a0;                             // 0x005738b8: sw $a0, 0x40($v0)
    *(uint32_t*)((v0) + 0x44) = v1;                             // 0x005738bc: sw $v1, 0x44($v0)
    *(uint8_t*)((v0) + 6) = 0;                                  // 0x005738c0: sb $zero, 6($v0)
    *(uint8_t*)((v0) + 7) = 0;                                  // 0x005738c4: sb $zero, 7($v0)
    *(uint16_t*)((v0) + 0xa) = 0;                               // 0x005738c8: sh $zero, 0xa($v0)
    *(uint16_t*)((v0) + 0xc) = 0;                               // 0x005738cc: sh $zero, 0xc($v0)
    *(uint16_t*)((v0) + 0xe) = 0;                               // 0x005738d0: sh $zero, 0xe($v0)
    *(uint16_t*)((v0) + 0x10) = 0;                              // 0x005738d4: sh $zero, 0x10($v0)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005738d8: lw $v1, -0x5d98($gp)
    at = v1 + at;                                               // 0x005738dc: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x717d) = 0;                            // 0x005738e0: sb $zero, -0x717d($at)
label_0x5738e4:
    ra = *(int64_t*)(sp);                                       // 0x005738e4: ld $ra, 0($sp)
label_0x5738e8:
    return;                                                     // 0x005738e8: jr $ra
    sp = sp + 0x10;                                             // 0x005738ec: addiu $sp, $sp, 0x10
}