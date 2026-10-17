void func_00701158() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x00701158: addiu $sp, $sp, -0x80
    v0 = 4;                                                     // 0x0070115c: addiu $v0, $zero, 4
    *(uint64_t*)((sp) + 0x60) = s2;                             // 0x00701160: sd $s2, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s1;                             // 0x00701164: sd $s1, 0x50($sp)
    s2 = a1;                                                    // 0x00701168: move $s2, $a1
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x0070116c: sd $ra, 0x70($sp)
    s1 = a0;                                                    // 0x00701170: move $s1, $a0
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x00701174: sd $s0, 0x40($sp)
    v1 = *(int32_t*)(s2);                                       // 0x00701178: lw $v1, 0($s2)
    *(uint64_t*)((sp) + 0x30) = a2;                             // 0x0070117c: sd $a2, 0x30($sp)
    *(uint32_t*)((sp) + 8) = v0;                                // 0x00701180: sw $v0, 8($sp)
    *(uint32_t*)((sp) + 0x28) = s2;                             // 0x00701184: sw $s2, 0x28($sp)
    if (s1 == 0) goto label_0x70119c;                           // 0x00701188: beqz $s1, 0x70119c
    *(uint32_t*)((sp) + 0x24) = v1;                             // 0x0070118c: sw $v1, 0x24($sp)
    v0 = *(int32_t*)(s1);                                       // 0x00701190: lw $v0, 0($s1)
    if (v0 != 0) goto label_0x7011bc;                           // 0x00701194: bnez $v0, 0x7011bc
    s0 = v0;                                                    // 0x00701198: move $s0, $v0
label_0x70119c:
    func_00701310();  // 701310                                 // 0x0070119c: jal 0x701310
    /* nop */                                                   // 0x007011a0: nop 
    s0 = v0;                                                    // 0x007011a4: move $s0, $v0
    if (s0 != 0) { v1 = *(int32_t*)(s2); goto label_0x7011bc; } // 0x007011a8: bnezl $s0, 0x7011bc
    /* (delay slot executed only when the branch above is taken) */  // 0x007011ac: lw $v1, 0($s2)
    v0 = 0x29;                                                  // 0x007011b0: addiu $v0, $zero, 0x29
    goto label_0x7012a8;                                        // 0x007011b4: b 0x7012a8
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x007011b8: sw $v0, 0x2c($sp)
label_0x7011bc:
    v0 = *(int64_t*)((sp) + 0x30);                              // 0x007011bc: ld $v0, 0x30($sp)
    if (v0 == 0) goto label_0x7011d8;                           // 0x007011c0: beqz $v0, 0x7011d8
    *(uint32_t*)(sp) = v1;                                      // 0x007011c4: sw $v1, 0($sp)
    v0 = (int64_t)v0 << 0x20;                                   // 0x007011c8: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x007011cc: dsra32 $v0, $v0, 0
    goto label_0x7011dc;                                        // 0x007011d0: b 0x7011dc
    v0 = v1 + v0;                                               // 0x007011d4: addu $v0, $v1, $v0
label_0x7011d8:
    v0 = 0;                                                     // 0x007011d8: move $v0, $zero
label_0x7011dc:
    *(uint32_t*)((sp) + 0x20) = v0;                             // 0x007011dc: sw $v0, 0x20($sp)
    a0 = sp;                                                    // 0x007011e0: move $a0, $sp
    func_006bf300();  // 6bf300                                 // 0x007011e4: jal 0x6bf300
    a1 = sp + 0x30;                                             // 0x007011e8: addiu $a1, $sp, 0x30
    if (v0 != 0) goto label_0x701200;                           // 0x007011ec: bnez $v0, 0x701200
    v0 = *(int32_t*)(sp);                                       // 0x007011f0: lw $v0, 0($sp)
    v0 = 0x2c;                                                  // 0x007011f4: addiu $v0, $zero, 0x2c
    goto label_0x7012a8;                                        // 0x007011f8: b 0x7012a8
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x007011fc: sw $v0, 0x2c($sp)
label_0x701200:
    a0 = s0;                                                    // 0x00701200: move $a0, $s0
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x00701204: ld $a2, 0x18($sp)
    a1 = sp;                                                    // 0x00701208: move $a1, $sp
    func_006bea98();  // 6bea98                                 // 0x0070120c: jal 0x6bea98
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x00701210: sw $v0, 0x24($sp)
    if (v0 != 0) goto label_0x701228;                           // 0x00701214: bnez $v0, 0x701228
    a2 = *(int32_t*)(sp);                                       // 0x00701218: lw $a2, 0($sp)
    v0 = 0x2d;                                                  // 0x0070121c: addiu $v0, $zero, 0x2d
    goto label_0x7012a8;                                        // 0x00701220: b 0x7012a8
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x00701224: sw $v0, 0x2c($sp)
label_0x701228:
    a0 = s0 + 4;                                                // 0x00701228: addiu $a0, $s0, 4
    v1 = *(int32_t*)((sp) + 0x24);                              // 0x0070122c: lw $v1, 0x24($sp)
    a1 = sp;                                                    // 0x00701230: move $a1, $sp
    v0 = *(int64_t*)((sp) + 0x18);                              // 0x00701234: ld $v0, 0x18($sp)
    v1 = a2 - v1;                                               // 0x00701238: subu $v1, $a2, $v1
    *(uint32_t*)((sp) + 0x24) = a2;                             // 0x0070123c: sw $a2, 0x24($sp)
    v0 = v0 - v1;  // 64-bit                                    // 0x00701240: dsubu $v0, $v0, $v1
    a2 = v0;                                                    // 0x00701244: move $a2, $v0
    func_006bea98();  // 6bea98                                 // 0x00701248: jal 0x6bea98
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x0070124c: sd $v0, 0x18($sp)
    if (v0 != 0) goto label_0x701264;                           // 0x00701250: bnez $v0, 0x701264
    v0 = *(int32_t*)(sp);                                       // 0x00701254: lw $v0, 0($sp)
    v0 = 0x2e;                                                  // 0x00701258: addiu $v0, $zero, 0x2e
    goto label_0x7012a8;                                        // 0x0070125c: b 0x7012a8
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x00701260: sw $v0, 0x2c($sp)
label_0x701264:
    a0 = sp;                                                    // 0x00701264: move $a0, $sp
    a1 = *(int32_t*)((sp) + 0x24);                              // 0x00701268: lw $a1, 0x24($sp)
    v1 = *(int64_t*)((sp) + 0x18);                              // 0x0070126c: ld $v1, 0x18($sp)
    v0 = v0 - a1;                                               // 0x00701270: subu $v0, $v0, $a1
    v1 = v1 - v0;  // 64-bit                                    // 0x00701274: dsubu $v1, $v1, $v0
    func_006bf280();  // 6bf280                                 // 0x00701278: jal 0x6bf280
    *(uint64_t*)((sp) + 0x18) = v1;                             // 0x0070127c: sd $v1, 0x18($sp)
    if (v0 != 0) goto label_0x701294;                           // 0x00701280: bnez $v0, 0x701294
    v0 = *(int32_t*)(sp);                                       // 0x00701284: lw $v0, 0($sp)
    v0 = 0x2f;                                                  // 0x00701288: addiu $v0, $zero, 0x2f
    goto label_0x7012a8;                                        // 0x0070128c: b 0x7012a8
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x00701290: sw $v0, 0x2c($sp)
label_0x701294:
    if (s1 == 0) goto label_0x7012a0;                           // 0x00701294: beqz $s1, 0x7012a0
    *(uint32_t*)(s2) = v0;                                      // 0x00701298: sw $v0, 0($s2)
    *(uint32_t*)(s1) = s0;                                      // 0x0070129c: sw $s0, 0($s1)
label_0x7012a0:
    goto label_0x7012f8;                                        // 0x007012a0: b 0x7012f8
    v0 = s0;                                                    // 0x007012a4: move $v0, $s0
label_0x7012a8:
    a2 = *(int32_t*)((sp) + 8);                                 // 0x007012a8: lw $a2, 8($sp)
    a0 = 0xd;                                                   // 0x007012ac: addiu $a0, $zero, 0xd
    a1 = 0xaf;                                                  // 0x007012b0: addiu $a1, $zero, 0xaf
    a3 = 0;                                                     // 0x007012b4: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x007012b8: jal 0x6d3230
    t0 = 0;                                                     // 0x007012bc: move $t0, $zero
    a0 = *(int32_t*)(s2);                                       // 0x007012c0: lw $a0, 0($s2)
    a1 = *(int32_t*)((sp) + 0x24);                              // 0x007012c4: lw $a1, 0x24($sp)
    func_006bf5f0();  // 6bf5f0                                 // 0x007012c8: jal 0x6bf5f0
    a1 = a1 - a0;                                               // 0x007012cc: subu $a1, $a1, $a0
    if (s0 == 0) goto label_0x7012f8;                           // 0x007012d0: beqz $s0, 0x7012f8
    v0 = 0;                                                     // 0x007012d4: move $v0, $zero
    if (s1 == 0) goto label_0x7012ec;                           // 0x007012d8: beqz $s1, 0x7012ec
    /* nop */                                                   // 0x007012dc: nop 
    v0 = *(int32_t*)(s1);                                       // 0x007012e0: lw $v0, 0($s1)
    if (v0 == s0) goto label_0x7012f8;                          // 0x007012e4: beq $v0, $s0, 0x7012f8
    v0 = 0;                                                     // 0x007012e8: move $v0, $zero
label_0x7012ec:
    func_00701390();  // 701390                                 // 0x007012ec: jal 0x701390
    a0 = s0;                                                    // 0x007012f0: move $a0, $s0
    v0 = 0;                                                     // 0x007012f4: move $v0, $zero
label_0x7012f8:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x007012f8: ld $ra, 0x70($sp)
    s2 = *(int64_t*)((sp) + 0x60);                              // 0x007012fc: ld $s2, 0x60($sp)
    s1 = *(int64_t*)((sp) + 0x50);                              // 0x00701300: ld $s1, 0x50($sp)
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x00701304: ld $s0, 0x40($sp)
    return;                                                     // 0x00701308: jr $ra
    sp = sp + 0x80;                                             // 0x0070130c: addiu $sp, $sp, 0x80
}