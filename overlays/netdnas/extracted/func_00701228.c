void func_00701228() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x00701228: addiu $sp, $sp, -0x80
    v0 = 4;                                                     // 0x0070122c: addiu $v0, $zero, 4
    *(uint64_t*)((sp) + 0x60) = s2;                             // 0x00701230: sd $s2, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s1;                             // 0x00701234: sd $s1, 0x50($sp)
    s2 = a1;                                                    // 0x00701238: move $s2, $a1
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x0070123c: sd $ra, 0x70($sp)
    s1 = a0;                                                    // 0x00701240: move $s1, $a0
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x00701244: sd $s0, 0x40($sp)
    v1 = *(int32_t*)(s2);                                       // 0x00701248: lw $v1, 0($s2)
    *(uint64_t*)((sp) + 0x30) = a2;                             // 0x0070124c: sd $a2, 0x30($sp)
    *(uint32_t*)((sp) + 8) = v0;                                // 0x00701250: sw $v0, 8($sp)
    *(uint32_t*)((sp) + 0x28) = s2;                             // 0x00701254: sw $s2, 0x28($sp)
    if (s1 == 0) goto label_0x70126c;                           // 0x00701258: beqz $s1, 0x70126c
    *(uint32_t*)((sp) + 0x24) = v1;                             // 0x0070125c: sw $v1, 0x24($sp)
    v0 = *(int32_t*)(s1);                                       // 0x00701260: lw $v0, 0($s1)
    if (v0 != 0) goto label_0x70128c;                           // 0x00701264: bnez $v0, 0x70128c
    s0 = v0;                                                    // 0x00701268: move $s0, $v0
label_0x70126c:
    func_007013e0();  // 7013e0                                 // 0x0070126c: jal 0x7013e0
    /* nop */                                                   // 0x00701270: nop 
    s0 = v0;                                                    // 0x00701274: move $s0, $v0
    if (s0 != 0) { v1 = *(int32_t*)(s2); goto label_0x70128c; } // 0x00701278: bnezl $s0, 0x70128c
    /* (delay slot executed only when the branch above is taken) */  // 0x0070127c: lw $v1, 0($s2)
    v0 = 0x29;                                                  // 0x00701280: addiu $v0, $zero, 0x29
    goto label_0x701378;                                        // 0x00701284: b 0x701378
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x00701288: sw $v0, 0x2c($sp)
label_0x70128c:
    v0 = *(int64_t*)((sp) + 0x30);                              // 0x0070128c: ld $v0, 0x30($sp)
    if (v0 == 0) goto label_0x7012a8;                           // 0x00701290: beqz $v0, 0x7012a8
    *(uint32_t*)(sp) = v1;                                      // 0x00701294: sw $v1, 0($sp)
    v0 = (int64_t)v0 << 0x20;                                   // 0x00701298: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x0070129c: dsra32 $v0, $v0, 0
    goto label_0x7012ac;                                        // 0x007012a0: b 0x7012ac
    v0 = v1 + v0;                                               // 0x007012a4: addu $v0, $v1, $v0
label_0x7012a8:
    v0 = 0;                                                     // 0x007012a8: move $v0, $zero
label_0x7012ac:
    *(uint32_t*)((sp) + 0x20) = v0;                             // 0x007012ac: sw $v0, 0x20($sp)
    a0 = sp;                                                    // 0x007012b0: move $a0, $sp
    func_006bf520();  // 6bf520                                 // 0x007012b4: jal 0x6bf520
    a1 = sp + 0x30;                                             // 0x007012b8: addiu $a1, $sp, 0x30
    if (v0 != 0) goto label_0x7012d0;                           // 0x007012bc: bnez $v0, 0x7012d0
    v0 = *(int32_t*)(sp);                                       // 0x007012c0: lw $v0, 0($sp)
    v0 = 0x2c;                                                  // 0x007012c4: addiu $v0, $zero, 0x2c
    goto label_0x701378;                                        // 0x007012c8: b 0x701378
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x007012cc: sw $v0, 0x2c($sp)
label_0x7012d0:
    a0 = s0;                                                    // 0x007012d0: move $a0, $s0
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x007012d4: ld $a2, 0x18($sp)
    a1 = sp;                                                    // 0x007012d8: move $a1, $sp
    func_006becb8();  // 6becb8                                 // 0x007012dc: jal 0x6becb8
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x007012e0: sw $v0, 0x24($sp)
    if (v0 != 0) goto label_0x7012f8;                           // 0x007012e4: bnez $v0, 0x7012f8
    a2 = *(int32_t*)(sp);                                       // 0x007012e8: lw $a2, 0($sp)
    v0 = 0x2d;                                                  // 0x007012ec: addiu $v0, $zero, 0x2d
    goto label_0x701378;                                        // 0x007012f0: b 0x701378
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x007012f4: sw $v0, 0x2c($sp)
label_0x7012f8:
    a0 = s0 + 4;                                                // 0x007012f8: addiu $a0, $s0, 4
    v1 = *(int32_t*)((sp) + 0x24);                              // 0x007012fc: lw $v1, 0x24($sp)
    a1 = sp;                                                    // 0x00701300: move $a1, $sp
    v0 = *(int64_t*)((sp) + 0x18);                              // 0x00701304: ld $v0, 0x18($sp)
    v1 = a2 - v1;                                               // 0x00701308: subu $v1, $a2, $v1
    *(uint32_t*)((sp) + 0x24) = a2;                             // 0x0070130c: sw $a2, 0x24($sp)
    v0 = v0 - v1;  // 64-bit                                    // 0x00701310: dsubu $v0, $v0, $v1
    a2 = v0;                                                    // 0x00701314: move $a2, $v0
    func_006becb8();  // 6becb8                                 // 0x00701318: jal 0x6becb8
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x0070131c: sd $v0, 0x18($sp)
    if (v0 != 0) goto label_0x701334;                           // 0x00701320: bnez $v0, 0x701334
    v0 = *(int32_t*)(sp);                                       // 0x00701324: lw $v0, 0($sp)
    v0 = 0x2e;                                                  // 0x00701328: addiu $v0, $zero, 0x2e
    goto label_0x701378;                                        // 0x0070132c: b 0x701378
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x00701330: sw $v0, 0x2c($sp)
label_0x701334:
    a0 = sp;                                                    // 0x00701334: move $a0, $sp
    a1 = *(int32_t*)((sp) + 0x24);                              // 0x00701338: lw $a1, 0x24($sp)
    v1 = *(int64_t*)((sp) + 0x18);                              // 0x0070133c: ld $v1, 0x18($sp)
    v0 = v0 - a1;                                               // 0x00701340: subu $v0, $v0, $a1
    v1 = v1 - v0;  // 64-bit                                    // 0x00701344: dsubu $v1, $v1, $v0
    func_006bf4a0();  // 6bf4a0                                 // 0x00701348: jal 0x6bf4a0
    *(uint64_t*)((sp) + 0x18) = v1;                             // 0x0070134c: sd $v1, 0x18($sp)
    if (v0 != 0) goto label_0x701364;                           // 0x00701350: bnez $v0, 0x701364
    v0 = *(int32_t*)(sp);                                       // 0x00701354: lw $v0, 0($sp)
    v0 = 0x2f;                                                  // 0x00701358: addiu $v0, $zero, 0x2f
    goto label_0x701378;                                        // 0x0070135c: b 0x701378
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x00701360: sw $v0, 0x2c($sp)
label_0x701364:
    if (s1 == 0) goto label_0x701370;                           // 0x00701364: beqz $s1, 0x701370
    *(uint32_t*)(s2) = v0;                                      // 0x00701368: sw $v0, 0($s2)
    *(uint32_t*)(s1) = s0;                                      // 0x0070136c: sw $s0, 0($s1)
label_0x701370:
    goto label_0x7013c8;                                        // 0x00701370: b 0x7013c8
    v0 = s0;                                                    // 0x00701374: move $v0, $s0
label_0x701378:
    a2 = *(int32_t*)((sp) + 8);                                 // 0x00701378: lw $a2, 8($sp)
    a0 = 0xd;                                                   // 0x0070137c: addiu $a0, $zero, 0xd
    a1 = 0xaf;                                                  // 0x00701380: addiu $a1, $zero, 0xaf
    a3 = 0;                                                     // 0x00701384: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x00701388: jal 0x6d2f80
    t0 = 0;                                                     // 0x0070138c: move $t0, $zero
    a0 = *(int32_t*)(s2);                                       // 0x00701390: lw $a0, 0($s2)
    a1 = *(int32_t*)((sp) + 0x24);                              // 0x00701394: lw $a1, 0x24($sp)
    func_006bf810();  // 6bf810                                 // 0x00701398: jal 0x6bf810
    a1 = a1 - a0;                                               // 0x0070139c: subu $a1, $a1, $a0
    if (s0 == 0) goto label_0x7013c8;                           // 0x007013a0: beqz $s0, 0x7013c8
    v0 = 0;                                                     // 0x007013a4: move $v0, $zero
    if (s1 == 0) goto label_0x7013bc;                           // 0x007013a8: beqz $s1, 0x7013bc
    /* nop */                                                   // 0x007013ac: nop 
    v0 = *(int32_t*)(s1);                                       // 0x007013b0: lw $v0, 0($s1)
    if (v0 == s0) goto label_0x7013c8;                          // 0x007013b4: beq $v0, $s0, 0x7013c8
    v0 = 0;                                                     // 0x007013b8: move $v0, $zero
label_0x7013bc:
    func_00701460();  // 701460                                 // 0x007013bc: jal 0x701460
    a0 = s0;                                                    // 0x007013c0: move $a0, $s0
    v0 = 0;                                                     // 0x007013c4: move $v0, $zero
label_0x7013c8:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x007013c8: ld $ra, 0x70($sp)
    s2 = *(int64_t*)((sp) + 0x60);                              // 0x007013cc: ld $s2, 0x60($sp)
    s1 = *(int64_t*)((sp) + 0x50);                              // 0x007013d0: ld $s1, 0x50($sp)
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x007013d4: ld $s0, 0x40($sp)
    return;                                                     // 0x007013d8: jr $ra
    sp = sp + 0x80;                                             // 0x007013dc: addiu $sp, $sp, 0x80
}