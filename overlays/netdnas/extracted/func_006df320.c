void func_006df320() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006df320: addiu $sp, $sp, -0x50
    v0 = a0;                                                    // 0x006df324: move $v0, $a0
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006df328: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006df32c: sd $s2, 0x20($sp)
    s3 = a2;                                                    // 0x006df330: move $s3, $a2
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006df334: sd $ra, 0x40($sp)
    s2 = a1;                                                    // 0x006df338: move $s2, $a1
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006df33c: sd $s1, 0x10($sp)
    if (v0 != 0) goto label_0x6df364;                           // 0x006df340: bnez $v0, 0x6df364
    *(uint64_t*)(sp) = s0;                                      // 0x006df344: sd $s0, 0($sp)
    func_006df440();  // 6df440                                 // 0x006df348: jal 0x6df440
    /* nop */                                                   // 0x006df34c: nop 
    s1 = v0;                                                    // 0x006df350: move $s1, $v0
    if (s1 != 0) { a0 = *(int32_t*)((s2) + 4); goto label_0x6df36c; }  // 0x006df354: bnezl $s1, 0x6df36c
    /* (delay slot executed only when the branch above is taken) */  // 0x006df358: lw $a0, 4($s2)
    goto label_0x6df3c4;                                        // 0x006df35c: b 0x6df3c4
    v0 = 0;                                                     // 0x006df360: move $v0, $zero
label_0x6df364:
    s1 = v0;                                                    // 0x006df364: move $s1, $v0
    a0 = *(int32_t*)((s2) + 4);                                 // 0x006df368: lw $a0, 4($s2)
label_0x6df36c:
    if (a0 <= 0) goto label_0x6df3b0;                           // 0x006df36c: blez $a0, 0x6df3b0
    s0 = 0;                                                     // 0x006df370: move $s0, $zero
    v1 = *(int32_t*)((s2) + 0xc);                               // 0x006df374: lw $v1, 0xc($s2)
label_0x6df378:
    v0 = s0 << 2;                                               // 0x006df378: sll $v0, $s0, 2
    v0 = v0 + v1;                                               // 0x006df37c: addu $v0, $v0, $v1
    a1 = *(int32_t*)(v0);                                       // 0x006df380: lw $a1, 0($v0)
    if (a1 == 0) { s0 = s0 + 1; goto label_0x6df3a4; }          // 0x006df384: beqzl $a1, 0x6df3a4
    /* (delay slot executed only when the branch above is taken) */  // 0x006df388: addiu $s0, $s0, 1
    a0 = s1;                                                    // 0x006df38c: move $a0, $s1
    func_006df608();  // 6df608                                 // 0x006df390: jal 0x6df608
    a2 = s3;                                                    // 0x006df394: move $a2, $s3
    if (v0 != 0) goto label_0x6df3b8;                           // 0x006df398: bnez $v0, 0x6df3b8
    s0 = s0 + 1;                                                // 0x006df39c: addiu $s0, $s0, 1
    a0 = *(int32_t*)((s2) + 4);                                 // 0x006df3a0: lw $a0, 4($s2)
label_0x6df3a4:
    v0 = (s0 < a0) ? 1 : 0;                                     // 0x006df3a4: slt $v0, $s0, $a0
    if (v0 != 0) { v1 = *(int32_t*)((s2) + 0xc); goto label_0x6df378; }  // 0x006df3a8: bnezl $v0, 0x6df378
    /* (delay slot executed only when the branch above is taken) */  // 0x006df3ac: lw $v1, 0xc($s2)
label_0x6df3b0:
    goto label_0x6df3c4;                                        // 0x006df3b0: b 0x6df3c4
    v0 = s1;                                                    // 0x006df3b4: move $v0, $s1
label_0x6df3b8:
    func_006df490();  // 6df490                                 // 0x006df3b8: jal 0x6df490
    a0 = s1;                                                    // 0x006df3bc: move $a0, $s1
    v0 = 0;                                                     // 0x006df3c0: move $v0, $zero
label_0x6df3c4:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006df3c4: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006df3c8: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006df3cc: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006df3d0: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006df3d4: ld $s0, 0($sp)
    return;                                                     // 0x006df3d8: jr $ra
    sp = sp + 0x50;                                             // 0x006df3dc: addiu $sp, $sp, 0x50
}