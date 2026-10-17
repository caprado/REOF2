void func_0070f208() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0070f208: addiu $sp, $sp, -0x50
    v0 = 0x107;                                                 // 0x0070f20c: addiu $v0, $zero, 0x107
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x0070f210: sd $s4, 0x20($sp)
    s4 = a1;                                                    // 0x0070f214: move $s4, $a1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0070f218: sd $s2, 0x10($sp)
    s2 = a2;                                                    // 0x0070f21c: move $s2, $a2
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x0070f220: sd $s6, 0x30($sp)
    s6 = a0;                                                    // 0x0070f224: move $s6, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x0070f228: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0070f22c: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0070f230: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x0070f234: sd $s5, 0x28($sp)
    *(uint64_t*)((sp) + 0x38) = s7;                             // 0x0070f238: sd $s7, 0x38($sp)
    *(uint64_t*)((sp) + 0x40) = fp;                             // 0x0070f23c: sd $fp, 0x40($sp)
    if (s4 == 0) goto label_0x70f380;                           // 0x0070f240: beqz $s4, 0x70f380
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x0070f244: sd $ra, 0x48($sp)
    s0 = -1;                                                    // 0x0070f248: addiu $s0, $zero, -1
    s0 = (int64_t)s0 << 0x20;                                   // 0x0070f24c: dsll32 $s0, $s0, 0
    v0 = s4 & s0;                                               // 0x0070f250: and $v0, $s4, $s0
    if (v0 == 0) goto label_0x70f288;                           // 0x0070f254: beqz $v0, 0x70f288
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0070f258: ld $s1, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0070f25c: ld $s0, 0($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0070f260: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0070f264: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x0070f268: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x0070f26c: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x0070f270: ld $s6, 0x30($sp)
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x0070f274: ld $s7, 0x38($sp)
    fp = *(int64_t*)((sp) + 0x40);                              // 0x0070f278: ld $fp, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x0070f27c: ld $ra, 0x48($sp)
    return func_0070f3b0();  // Tail call                       // 0x0070f280: j 0x70f3b0
    sp = sp + 0x50;                                             // 0x0070f284: addiu $sp, $sp, 0x50
label_0x70f288:
    a0 = 0 | 0x8000;                                            // 0x0070f288: ori $a0, $zero, 0x8000
    func_00110a68();  // 110a68                                 // 0x0070f28c: jal 0x110a68
    a0 = a0 << 0x11;  // 64-bit                                 // 0x0070f290: dsll $a0, $a0, 0x11
    v1 = *(int32_t*)((s6) + 8);                                 // 0x0070f294: lw $v1, 8($s6)
    s5 = v0;                                                    // 0x0070f298: move $s5, $v0
    v0 = *(int32_t*)((s6) + 4);                                 // 0x0070f29c: lw $v0, 4($s6)
    a2 = 0xffff << 16;                                          // 0x0070f2a0: lui $a2, 0xffff
    a2 = (uint64_t)a2 >> 0x20;                                  // 0x0070f2a4: dsrl32 $a2, $a2, 0
    a1 = s4;                                                    // 0x0070f2a8: move $a1, $s4
    v0 = v0 << 3;                                               // 0x0070f2ac: sll $v0, $v0, 3
    v1 = v1 + v0;                                               // 0x0070f2b0: addu $v1, $v1, $v0
    v0 = *(int64_t*)((v1) + -8);                                // 0x0070f2b4: ld $v0, -8($v1)
    a0 = v0 & s0;                                               // 0x0070f2b8: and $a0, $v0, $s0
    s3 = v0 & a2;                                               // 0x0070f2bc: and $s3, $v0, $a2
    func_00110a68();  // 110a68                                 // 0x0070f2c0: jal 0x110a68
    a0 = (uint64_t)a0 >> 0x20;                                  // 0x0070f2c4: dsrl32 $a0, $a0, 0
    a1 = s5;                                                    // 0x0070f2c8: move $a1, $s5
    *(uint64_t*)(s2) = v0;                                      // 0x0070f2cc: sd $v0, 0($s2)
    func_0010f748();  // 10f748                                 // 0x0070f2d0: jal 0x10f748
    a0 = v0;                                                    // 0x0070f2d4: move $a0, $v0
    a1 = s4;                                                    // 0x0070f2d8: move $a1, $s4
    v0 = v0 + s3;  // 64-bit                                    // 0x0070f2dc: daddu $v0, $v0, $s3
    *(uint64_t*)(s2) = v0;                                      // 0x0070f2e0: sd $v0, 0($s2)
    func_00110a68();  // 110a68                                 // 0x0070f2e4: jal 0x110a68
    a0 = v0;                                                    // 0x0070f2e8: move $a0, $v0
    *(uint64_t*)(s2) = v0;                                      // 0x0070f2ec: sd $v0, 0($s2)
    v0 = *(int32_t*)((s6) + 4);                                 // 0x0070f2f0: lw $v0, 4($s6)
    s1 = v0 + -2;                                               // 0x0070f2f4: addiu $s1, $v0, -2
    if (s1 < 0) goto label_0x70f380;                            // 0x0070f2f8: bltz $s1, 0x70f380
    v0 = 0;                                                     // 0x0070f2fc: move $v0, $zero
    fp = -1;                                                    // 0x0070f300: addiu $fp, $zero, -1
    fp = (int64_t)fp << 0x20;                                   // 0x0070f304: dsll32 $fp, $fp, 0
    s7 = 0xffff << 16;                                          // 0x0070f308: lui $s7, 0xffff
    s7 = (uint64_t)s7 >> 0x20;                                  // 0x0070f30c: dsrl32 $s7, $s7, 0
label_0x70f310:
    v1 = *(int32_t*)((s6) + 8);                                 // 0x0070f310: lw $v1, 8($s6)
    v0 = s1 << 3;                                               // 0x0070f314: sll $v0, $s1, 3
    a0 = *(int64_t*)(s2);                                       // 0x0070f318: ld $a0, 0($s2)
    a1 = s5;                                                    // 0x0070f31c: move $a1, $s5
    v0 = v0 + v1;                                               // 0x0070f320: addu $v0, $v0, $v1
    s1 = s1 + -1;                                               // 0x0070f324: addiu $s1, $s1, -1
    v0 = *(int64_t*)(v0);                                       // 0x0070f328: ld $v0, 0($v0)
    s0 = v0 & fp;                                               // 0x0070f32c: and $s0, $v0, $fp
    s3 = v0 & s7;                                               // 0x0070f330: and $s3, $v0, $s7
    func_0010f748();  // 10f748                                 // 0x0070f334: jal 0x10f748
    s0 = (uint64_t)s0 >> 0x20;                                  // 0x0070f338: dsrl32 $s0, $s0, 0
    v0 = v0 + s0;  // 64-bit                                    // 0x0070f33c: daddu $v0, $v0, $s0
    a1 = s4;                                                    // 0x0070f340: move $a1, $s4
    *(uint64_t*)(s2) = v0;                                      // 0x0070f344: sd $v0, 0($s2)
    func_00110a68();  // 110a68                                 // 0x0070f348: jal 0x110a68
    a0 = v0;                                                    // 0x0070f34c: move $a0, $v0
    a1 = s5;                                                    // 0x0070f350: move $a1, $s5
    *(uint64_t*)(s2) = v0;                                      // 0x0070f354: sd $v0, 0($s2)
    func_0010f748();  // 10f748                                 // 0x0070f358: jal 0x10f748
    a0 = v0;                                                    // 0x0070f35c: move $a0, $v0
    a1 = s4;                                                    // 0x0070f360: move $a1, $s4
    v0 = v0 + s3;  // 64-bit                                    // 0x0070f364: daddu $v0, $v0, $s3
    *(uint64_t*)(s2) = v0;                                      // 0x0070f368: sd $v0, 0($s2)
    func_00110a68();  // 110a68                                 // 0x0070f36c: jal 0x110a68
    a0 = v0;                                                    // 0x0070f370: move $a0, $v0
    if (s1 >= 0) goto label_0x70f310;                           // 0x0070f374: bgez $s1, 0x70f310
    *(uint64_t*)(s2) = v0;                                      // 0x0070f378: sd $v0, 0($s2)
    v0 = 0;                                                     // 0x0070f37c: move $v0, $zero
label_0x70f380:
    s0 = *(int64_t*)(sp);                                       // 0x0070f380: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0070f384: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0070f388: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0070f38c: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x0070f390: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x0070f394: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x0070f398: ld $s6, 0x30($sp)
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x0070f39c: ld $s7, 0x38($sp)
    fp = *(int64_t*)((sp) + 0x40);                              // 0x0070f3a0: ld $fp, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x0070f3a4: ld $ra, 0x48($sp)
    return;                                                     // 0x0070f3a8: jr $ra
    sp = sp + 0x50;                                             // 0x0070f3ac: addiu $sp, $sp, 0x50
}