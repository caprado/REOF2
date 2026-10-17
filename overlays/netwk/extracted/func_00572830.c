void func_00572830() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00572830: addiu $sp, $sp, -0x10
    v1 = 1;                                                     // 0x00572834: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x572848;                          // 0x00572838: beq $a0, $v1, 0x572848
    *(uint64_t*)(sp) = ra;                                      // 0x0057283c: sd $ra, 0($sp)
    goto label_0x5728c4;                                        // 0x00572840: b 0x5728c4
    ra = *(int64_t*)(sp);                                       // 0x00572844: ld $ra, 0($sp)
label_0x572848:
    a0 = v1;                                                    // 0x00572848: move $a0, $v1
    func_00577410();  // 577410                                 // 0x0057284c: jal 0x577410
    a1 = 0;                                                     // 0x00572850: move $a1, $zero
    if (v0 == 0) goto label_0x5728c0;                           // 0x00572854: beqz $v0, 0x5728c0
    a2 = 1;                                                     // 0x00572858: addiu $a2, $zero, 1
    a1 = 0x57 << 16;                                            // 0x0057285c: lui $a1, 0x57
    *(uint8_t*)((v0) + 1) = a2;                                 // 0x00572860: sb $a2, 1($v0)
    v1 = 0x57 << 16;                                            // 0x00572864: lui $v1, 0x57
    a1 = 0x005728d0;  // a1 + 0x28d0                            // 0x00572868: addiu $a1, $a1, 0x28d0
    *(uint8_t*)(v0) = a2;                                       // 0x0057286c: sb $a2, 0($v0)
    v1 = 0x00572920;  // v1 + 0x2920                            // 0x00572870: addiu $v1, $v1, 0x2920
    *(uint32_t*)((v0) + 0x14) = a1;                             // 0x00572874: sw $a1, 0x14($v0)
    *(uint32_t*)((v0) + 0x18) = v1;                             // 0x00572878: sw $v1, 0x18($v0)
    at = 7 << 16;                                               // 0x0057287c: lui $at, 7
    *(uint32_t*)((v0) + 0x34) = 0;                              // 0x00572880: sw $zero, 0x34($v0)
    a0 = 3;                                                     // 0x00572884: addiu $a0, $zero, 3
    *(uint32_t*)((v0) + 0x38) = 0;                              // 0x00572888: sw $zero, 0x38($v0)
    *(uint32_t*)((v0) + 0x4c) = 0;                              // 0x0057288c: sw $zero, 0x4c($v0)
    *(uint32_t*)((v0) + 0x50) = 0;                              // 0x00572890: sw $zero, 0x50($v0)
    *(uint32_t*)((v0) + 0x40) = 0;                              // 0x00572894: sw $zero, 0x40($v0)
    *(uint32_t*)((v0) + 0x44) = 0;                              // 0x00572898: sw $zero, 0x44($v0)
    *(uint8_t*)((v0) + 6) = a2;                                 // 0x0057289c: sb $a2, 6($v0)
    *(uint8_t*)((v0) + 7) = 0;                                  // 0x005728a0: sb $zero, 7($v0)
    *(uint16_t*)((v0) + 0xa) = 0;                               // 0x005728a4: sh $zero, 0xa($v0)
    *(uint16_t*)((v0) + 0xc) = 0;                               // 0x005728a8: sh $zero, 0xc($v0)
    *(uint16_t*)((v0) + 0xe) = 0;                               // 0x005728ac: sh $zero, 0xe($v0)
    *(uint16_t*)((v0) + 0x10) = 0;                              // 0x005728b0: sh $zero, 0x10($v0)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005728b4: lw $v1, -0x5d98($gp)
    at = v1 + at;                                               // 0x005728b8: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x7181) = a0;                           // 0x005728bc: sb $a0, -0x7181($at)
label_0x5728c0:
    ra = *(int64_t*)(sp);                                       // 0x005728c0: ld $ra, 0($sp)
label_0x5728c4:
    return;                                                     // 0x005728c4: jr $ra
    sp = sp + 0x10;                                             // 0x005728c8: addiu $sp, $sp, 0x10
}