void func_006de2c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006de2c0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006de2c4: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006de2c8: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x006de2cc: move $s1, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006de2d0: sd $ra, 0x20($sp)
    v0 = *(int32_t*)((s1) + 4);                                 // 0x006de2d4: lw $v0, 4($s1)
    if (v0 <= 0) goto label_0x6de30c;                           // 0x006de2d8: blez $v0, 0x6de30c
    s0 = 0;                                                     // 0x006de2dc: move $s0, $zero
    v1 = *(int32_t*)((s1) + 0xc);                               // 0x006de2e0: lw $v1, 0xc($s1)
    /* nop */                                                   // 0x006de2e4: nop 
label_0x6de2e8:
    v0 = s0 << 2;                                               // 0x006de2e8: sll $v0, $s0, 2
    s0 = s0 + 1;                                                // 0x006de2ec: addiu $s0, $s0, 1
    v0 = v0 + v1;                                               // 0x006de2f0: addu $v0, $v0, $v1
    func_006de210();  // 6de210                                 // 0x006de2f4: jal 0x6de210
    a0 = *(int32_t*)(v0);                                       // 0x006de2f8: lw $a0, 0($v0)
    v0 = *(int32_t*)((s1) + 4);                                 // 0x006de2fc: lw $v0, 4($s1)
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x006de300: slt $v0, $s0, $v0
    if (v0 != 0) { v1 = *(int32_t*)((s1) + 0xc); goto label_0x6de2e8; }  // 0x006de304: bnezl $v0, 0x6de2e8
    /* (delay slot executed only when the branch above is taken) */  // 0x006de308: lw $v1, 0xc($s1)
label_0x6de30c:
    a0 = *(int32_t*)((s1) + 0xc);                               // 0x006de30c: lw $a0, 0xc($s1)
    if (a0 == 0) { a0 = *(int32_t*)((s1) + 0x10); goto label_0x6de328; }  // 0x006de310: beqzl $a0, 0x6de328
    /* (delay slot executed only when the branch above is taken) */  // 0x006de314: lw $a0, 0x10($s1)
    func_006defa8();  // 6defa8                                 // 0x006de318: jal 0x6defa8
    /* nop */                                                   // 0x006de31c: nop 
    *(uint32_t*)((s1) + 0xc) = 0;                               // 0x006de320: sw $zero, 0xc($s1)
    a0 = *(int32_t*)((s1) + 0x10);                              // 0x006de324: lw $a0, 0x10($s1)
label_0x6de328:
    if (a0 == 0) { v0 = *(int32_t*)((s1) + 0x14); goto label_0x6de33c; }  // 0x006de328: beqzl $a0, 0x6de33c
    /* (delay slot executed only when the branch above is taken) */  // 0x006de32c: lw $v0, 0x14($s1)
    func_006defa8();  // 6defa8                                 // 0x006de330: jal 0x6defa8
    /* nop */                                                   // 0x006de334: nop 
    v0 = *(int32_t*)((s1) + 0x14);                              // 0x006de338: lw $v0, 0x14($s1)
label_0x6de33c:
    v0 = v0 & 1;                                                // 0x006de33c: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x6de35c;                           // 0x006de340: beqz $v0, 0x6de35c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006de344: ld $ra, 0x20($sp)
    a0 = s1;                                                    // 0x006de348: move $a0, $s1
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006de34c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006de350: ld $s0, 0($sp)
    return func_006defa8();  // Tail call                       // 0x006de354: j 0x6defa8
    sp = sp + 0x30;                                             // 0x006de358: addiu $sp, $sp, 0x30
label_0x6de35c:
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006de35c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006de360: ld $s0, 0($sp)
    return;                                                     // 0x006de364: jr $ra
    sp = sp + 0x30;                                             // 0x006de368: addiu $sp, $sp, 0x30
}