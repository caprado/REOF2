void func_001621d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x001621d0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x001621d4: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x001621d8: move $s0, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x001621dc: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x001621e0: sd $ra, 0x10($sp)
    func_0015fc80();  // 15fc80                                 // 0x001621e4: jal 0x15fc80
    s1 = a0;                                                    // 0x001621e8: move $s1, $a0
    a0 = 0x23 << 16;                                            // 0x001621ec: lui $a0, 0x23
    if (v0 != 0) goto label_0x162210;                           // 0x001621f0: bnez $v0, 0x162210
    a0 = 0x00228988;  // a0 + -0x7678                           // 0x001621f4: addiu $a0, $a0, -0x7678
    s0 = *(int64_t*)(sp);                                       // 0x001621f8: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001621fc: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00162200: ld $ra, 0x10($sp)
    return func_00163410();  // Tail call                       // 0x00162204: j 0x163410
    sp = sp + 0x20;                                             // 0x00162208: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x0016220c: nop 
label_0x162210:
    if (s0 != 0) { a0 = *(int32_t*)((s1) + 0x4c); goto label_0x162238; }  // 0x00162210: bnezl $s0, 0x162238
    /* (delay slot executed only when the branch above is taken) */  // 0x00162214: lw $a0, 0x4c($s1)
    a0 = 0x23 << 16;                                            // 0x00162218: lui $a0, 0x23
    s0 = *(int64_t*)(sp);                                       // 0x0016221c: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00162220: ld $s1, 8($sp)
    a0 = 0x002289b8;  // a0 + -0x7648                           // 0x00162224: addiu $a0, $a0, -0x7648
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00162228: ld $ra, 0x10($sp)
    return func_00163410();  // Tail call                       // 0x0016222c: j 0x163410
    sp = sp + 0x20;                                             // 0x00162230: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x00162234: nop 
label_0x162238:
    func_0013c9d0();  // 13c9d0                                 // 0x00162238: jal 0x13c9d0
    a1 = s0;                                                    // 0x0016223c: move $a1, $s0
    a0 = 0x23 << 16;                                            // 0x00162240: lui $a0, 0x23
    a1 = s0;                                                    // 0x00162244: move $a1, $s0
    if (v0 >= 0) goto label_0x162270;                           // 0x00162248: bgez $v0, 0x162270
    a0 = 0x002289e8;  // a0 + -0x7618                           // 0x0016224c: addiu $a0, $a0, -0x7618
    v0 = 4;                                                     // 0x00162250: addiu $v0, $zero, 4
    s0 = *(int64_t*)(sp);                                       // 0x00162254: ld $s0, 0($sp)
    *(uint32_t*)((s1) + 8) = v0;                                // 0x00162258: sw $v0, 8($s1)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0016225c: ld $ra, 0x10($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00162260: ld $s1, 8($sp)
    return func_00163410();  // Tail call                       // 0x00162264: j 0x163410
    sp = sp + 0x20;                                             // 0x00162268: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x0016226c: nop 
label_0x162270:
    v0 = *(int32_t*)((s1) + 0x74);                              // 0x00162270: lw $v0, 0x74($s1)
    s0 = *(int64_t*)(sp);                                       // 0x00162274: ld $s0, 0($sp)
    v0 = v0 + 1;                                                // 0x00162278: addiu $v0, $v0, 1
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0016227c: ld $ra, 0x10($sp)
    *(uint32_t*)((s1) + 0x74) = v0;                             // 0x00162280: sw $v0, 0x74($s1)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00162284: ld $s1, 8($sp)
    return;                                                     // 0x00162288: jr $ra
    sp = sp + 0x20;                                             // 0x0016228c: addiu $sp, $sp, 0x20
}