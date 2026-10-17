void func_0017d510() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0017d510: addiu $sp, $sp, -0x50
    v0 = a0;                                                    // 0x0017d514: move $v0, $a0
    *(uint64_t*)((sp) + 0x38) = s3;                             // 0x0017d518: sd $s3, 0x38($sp)
    s3 = v0 + 0x18;                                             // 0x0017d51c: addiu $s3, $v0, 0x18
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x0017d520: sd $s4, 0x40($sp)
    s4 = v0 + 0x28;                                             // 0x0017d524: addiu $s4, $v0, 0x28
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x0017d528: sd $s0, 0x20($sp)
    v1 = v0 + 8;                                                // 0x0017d52c: addiu $v1, $v0, 8
    *(uint64_t*)((sp) + 0x28) = s1;                             // 0x0017d530: sd $s1, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x0017d534: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x0017d538: sd $ra, 0x48($sp)
    t0 = *(int32_t*)((v1) + 4);                                 // 0x0017d53c: lw $t0, 4($v1)
    if (t0 != 0) goto label_0x17d568;                           // 0x0017d540: bnez $t0, 0x17d568
    a0 = sp;                                                    // 0x0017d544: move $a0, $sp
    v0 = 1;                                                     // 0x0017d548: addiu $v0, $zero, 1
    *(uint32_t*)((s3) + 8) = 0;                                 // 0x0017d54c: sw $zero, 8($s3)
    *(uint32_t*)(s3) = v0;                                      // 0x0017d550: sw $v0, 0($s3)
    *(uint32_t*)((s3) + 4) = 0;                                 // 0x0017d554: sw $zero, 4($s3)
    *(uint32_t*)(s4) = v0;                                      // 0x0017d558: sw $v0, 0($s4)
    *(uint32_t*)((s4) + 8) = 0;                                 // 0x0017d55c: sw $zero, 8($s4)
    goto label_0x17d5d8;                                        // 0x0017d560: b 0x17d5d8
    *(uint32_t*)((s4) + 4) = 0;                                 // 0x0017d564: sw $zero, 4($s4)
label_0x17d568:
    s0 = 0x23 << 16;                                            // 0x0017d568: lui $s0, 0x23
    s2 = sp + 0x10;                                             // 0x0017d56c: addiu $s2, $sp, 0x10
    v0 = *(int32_t*)((v1) + 8);                                 // 0x0017d570: lw $v0, 8($v1)
    s0 = 0x00229cd0;  // s0 + -0x6330                           // 0x0017d574: addiu $s0, $s0, -0x6330
    a1 = 0x23 << 16;                                            // 0x0017d578: lui $a1, 0x23
    a2 = s0;                                                    // 0x0017d57c: move $a2, $s0
    a1 = 0x00229cc8;  // a1 + -0x6338                           // 0x0017d580: addiu $a1, $a1, -0x6338
    a3 = s2;                                                    // 0x0017d584: move $a3, $s2
    *(uint32_t*)(sp) = t0;                                      // 0x0017d588: sw $t0, 0($sp)
    s1 = 1;                                                     // 0x0017d58c: addiu $s1, $zero, 1
    func_001406e0();  // 1406e0                                 // 0x0017d590: jal 0x1406e0
    *(uint32_t*)((sp) + 4) = v0;                                // 0x0017d594: sw $v0, 4($sp)
    v1 = *(int32_t*)((sp) + 0x10);                              // 0x0017d598: lw $v1, 0x10($sp)
    a1 = 0x23 << 16;                                            // 0x0017d59c: lui $a1, 0x23
    v0 = *(int32_t*)((sp) + 0x14);                              // 0x0017d5a0: lw $v0, 0x14($sp)
    a1 = 0x00229cd8;  // a1 + -0x6328                           // 0x0017d5a4: addiu $a1, $a1, -0x6328
    *(uint32_t*)((s3) + 4) = v1;                                // 0x0017d5a8: sw $v1, 4($s3)
    a2 = s0;                                                    // 0x0017d5ac: move $a2, $s0
    *(uint32_t*)((s3) + 8) = v0;                                // 0x0017d5b0: sw $v0, 8($s3)
    a3 = s2;                                                    // 0x0017d5b4: move $a3, $s2
    *(uint32_t*)(s3) = s1;                                      // 0x0017d5b8: sw $s1, 0($s3)
    func_001406e0();  // 1406e0                                 // 0x0017d5bc: jal 0x1406e0
    a0 = sp;                                                    // 0x0017d5c0: move $a0, $sp
    *(uint32_t*)(s4) = s1;                                      // 0x0017d5c4: sw $s1, 0($s4)
    v0 = *(int32_t*)((sp) + 0x10);                              // 0x0017d5c8: lw $v0, 0x10($sp)
    v1 = *(int32_t*)((sp) + 0x14);                              // 0x0017d5cc: lw $v1, 0x14($sp)
    *(uint32_t*)((s4) + 4) = v0;                                // 0x0017d5d0: sw $v0, 4($s4)
    *(uint32_t*)((s4) + 8) = v1;                                // 0x0017d5d4: sw $v1, 8($s4)
label_0x17d5d8:
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x0017d5d8: ld $s0, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x28);                              // 0x0017d5dc: ld $s1, 0x28($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x0017d5e0: ld $s2, 0x30($sp)
    s3 = *(int64_t*)((sp) + 0x38);                              // 0x0017d5e4: ld $s3, 0x38($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x0017d5e8: ld $s4, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x0017d5ec: ld $ra, 0x48($sp)
    return;                                                     // 0x0017d5f0: jr $ra
    sp = sp + 0x50;                                             // 0x0017d5f4: addiu $sp, $sp, 0x50
}