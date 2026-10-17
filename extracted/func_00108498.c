void func_00108498() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00108498: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0010849c: sd $s1, 8($sp)
    s1 = a2;                                                    // 0x001084a0: move $s1, $a2
    v0 = s1 & 3;                                                // 0x001084a4: andi $v0, $s1, 3
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x001084a8: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x001084ac: sd $s3, 0x18($sp)
    s3 = a0;                                                    // 0x001084b0: move $s3, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x001084b4: sd $s0, 0($sp)
    s2 = a1;                                                    // 0x001084b8: move $s2, $a1
    if (v0 == 0) goto label_0x1084e0;                           // 0x001084bc: beqz $v0, 0x1084e0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x001084c0: sd $ra, 0x20($sp)
    v0 = v0 << 2;                                               // 0x001084c4: sll $v0, $v0, 2
    a2 = 0x22 << 16;                                            // 0x001084c8: lui $a2, 0x22
    a2 = a2 + v0;                                               // 0x001084cc: addu $a2, $a2, $v0
    a2 = *(int32_t*)((a2) + 0x194);                             // 0x001084d0: lw $a2, 0x194($a2)
    func_00107ed8();  // 107ed8                                 // 0x001084d4: jal 0x107ed8
    a3 = 0;                                                     // 0x001084d8: move $a3, $zero
    s2 = v0;                                                    // 0x001084dc: move $s2, $v0
label_0x1084e0:
    s1 = s1 >> 2;                                               // 0x001084e0: sra $s1, $s1, 2
    if (s1 == 0) goto label_0x108578;                           // 0x001084e4: beqz $s1, 0x108578
    v0 = s2;                                                    // 0x001084e8: move $v0, $s2
    s0 = *(int32_t*)((s3) + 0x48);                              // 0x001084ec: lw $s0, 0x48($s3)
    if (s0 != 0) goto label_0x108544;                           // 0x001084f0: bnez $s0, 0x108544
    v0 = s1 & 1;                                                // 0x001084f4: andi $v0, $s1, 1
    a0 = s3;                                                    // 0x001084f8: move $a0, $s3
    func_00108250();  // 108250                                 // 0x001084fc: jal 0x108250
    a1 = 0x271;                                                 // 0x00108500: addiu $a1, $zero, 0x271
    s0 = v0;                                                    // 0x00108504: move $s0, $v0
    *(uint32_t*)((s3) + 0x48) = v0;                             // 0x00108508: sw $v0, 0x48($s3)
    goto label_0x108540;                                        // 0x0010850c: b 0x108540
    *(uint32_t*)(s0) = 0;                                       // 0x00108510: sw $zero, 0($s0)
    /* nop */                                                   // 0x00108514: nop 
label_0x108518:
    if (v1 != 0) { s0 = v1; goto label_0x108540; }              // 0x00108518: bnezl $v1, 0x108540
    /* (delay slot executed only when the branch above is taken) */  // 0x0010851c: move $s0, $v1
    a1 = s0;                                                    // 0x00108520: move $a1, $s0
    a2 = s0;                                                    // 0x00108524: move $a2, $s0
    func_00108288();  // 108288                                 // 0x00108528: jal 0x108288
    a0 = s3;                                                    // 0x0010852c: move $a0, $s3
    v1 = v0;                                                    // 0x00108530: move $v1, $v0
    *(uint32_t*)(s0) = v0;                                      // 0x00108534: sw $v0, 0($s0)
    *(uint32_t*)(v1) = 0;                                       // 0x00108538: sw $zero, 0($v1)
    s0 = v1;                                                    // 0x0010853c: move $s0, $v1
label_0x108540:
    v0 = s1 & 1;                                                // 0x00108540: andi $v0, $s1, 1
label_0x108544:
    if (v0 == 0) goto label_0x10856c;                           // 0x00108544: beqz $v0, 0x10856c
    s1 = s1 >> 1;                                               // 0x00108548: sra $s1, $s1, 1
    a1 = s2;                                                    // 0x0010854c: move $a1, $s2
    a0 = s3;                                                    // 0x00108550: move $a0, $s3
    func_00108288();  // 108288                                 // 0x00108554: jal 0x108288
    a2 = s0;                                                    // 0x00108558: move $a2, $s0
    a0 = s3;                                                    // 0x0010855c: move $a0, $s3
    a1 = s2;                                                    // 0x00108560: move $a1, $s2
    func_00107ea8();  // 107ea8                                 // 0x00108564: jal 0x107ea8
    s2 = v0;                                                    // 0x00108568: move $s2, $v0
label_0x10856c:
    if (s1 != 0) { v1 = *(int32_t*)(s0); goto label_0x108518; } // 0x0010856c: bnezl $s1, 0x108518
    /* (delay slot executed only when the branch above is taken) */  // 0x00108570: lw $v1, 0($s0)
    v0 = s2;                                                    // 0x00108574: move $v0, $s2
label_0x108578:
    s0 = *(int64_t*)(sp);                                       // 0x00108578: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0010857c: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00108580: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00108584: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00108588: ld $ra, 0x20($sp)
    return;                                                     // 0x0010858c: jr $ra
    sp = sp + 0x30;                                             // 0x00108590: addiu $sp, $sp, 0x30
}