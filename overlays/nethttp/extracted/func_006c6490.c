void func_006c6490() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x006c6490: addiu $sp, $sp, -0xb0
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006c6494: sd $s5, 0x60($sp)
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x006c6498: sd $ra, 0xa0($sp)
    s5 = a2;                                                    // 0x006c649c: move $s5, $a2
    *(uint64_t*)((sp) + 0x90) = fp;                             // 0x006c64a0: sd $fp, 0x90($sp)
    *(uint64_t*)((sp) + 0x80) = s7;                             // 0x006c64a4: sd $s7, 0x80($sp)
    *(uint64_t*)((sp) + 0x70) = s6;                             // 0x006c64a8: sd $s6, 0x70($sp)
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006c64ac: sd $s4, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006c64b0: sd $s3, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006c64b4: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006c64b8: sd $s1, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006c64bc: sd $s0, 0x10($sp)
    *(uint32_t*)(sp) = a0;                                      // 0x006c64c0: sw $a0, 0($sp)
    *(uint32_t*)((sp) + 4) = a1;                                // 0x006c64c4: sw $a1, 4($sp)
    *(uint64_t*)((sp) + 8) = 0;                                 // 0x006c64c8: sd $zero, 8($sp)
    if (s5 <= 0) goto label_0x6c67c4;                           // 0x006c64cc: blez $s5, 0x6c67c4
    v0 = 0;                                                     // 0x006c64d0: move $v0, $zero
    v0 = 0xffff << 16;                                          // 0x006c64d4: lui $v0, 0xffff
    v0 = (uint64_t)v0 >> 0x20;                                  // 0x006c64d8: dsrl32 $v0, $v0, 0
    v1 = (uint64_t)a3 >> 0x20;                                  // 0x006c64dc: dsrl32 $v1, $a3, 0
    fp = v1 & v0;                                               // 0x006c64e0: and $fp, $v1, $v0
    s6 = 0xffff << 16;                                          // 0x006c64e4: lui $s6, 0xffff
    s6 = (uint64_t)s6 >> 0x20;                                  // 0x006c64e8: dsrl32 $s6, $s6, 0
    goto label_0x6c6714;                                        // 0x006c64ec: b 0x6c6714
    s7 = a3 & v0;                                               // 0x006c64f0: and $s7, $a3, $v0
    /* nop */                                                   // 0x006c64f4: nop 
label_0x6c64f8:
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006c64f8: lw $v0, 4($sp)
    a0 = fp;                                                    // 0x006c64fc: move $a0, $fp
    s5 = s5 + -1;                                               // 0x006c6500: addiu $s5, $s5, -1
    s4 = *(int64_t*)((v0) + 8);                                 // 0x006c6504: ld $s4, 8($v0)
    s2 = s4 & s6;                                               // 0x006c6508: and $s2, $s4, $s6
    v0 = (uint64_t)s4 >> 0x20;                                  // 0x006c650c: dsrl32 $v0, $s4, 0
    s4 = v0 & s6;                                               // 0x006c6510: and $s4, $v0, $s6
    func_0010f748();  // 10f748                                 // 0x006c6514: jal 0x10f748
    a1 = s2;                                                    // 0x006c6518: move $a1, $s2
    s0 = v0;                                                    // 0x006c651c: move $s0, $v0
    a0 = s2;                                                    // 0x006c6520: move $a0, $s2
    func_0010f748();  // 10f748                                 // 0x006c6524: jal 0x10f748
    a1 = s7;                                                    // 0x006c6528: move $a1, $s7
    s1 = v0;                                                    // 0x006c652c: move $s1, $v0
    a0 = s7;                                                    // 0x006c6530: move $a0, $s7
    func_0010f748();  // 10f748                                 // 0x006c6534: jal 0x10f748
    a1 = s4;                                                    // 0x006c6538: move $a1, $s4
    s3 = v0;                                                    // 0x006c653c: move $s3, $v0
    a0 = s4;                                                    // 0x006c6540: move $a0, $s4
    a1 = fp;                                                    // 0x006c6544: move $a1, $fp
    func_0010f748();  // 10f748                                 // 0x006c6548: jal 0x10f748
    s0 = s0 + s3;  // 64-bit                                    // 0x006c654c: daddu $s0, $s0, $s3
    a1 = ((unsigned)s0 < (unsigned)s3) ? 1 : 0;                 // 0x006c6550: sltu $a1, $s0, $s3
    v1 = s0 & s6;                                               // 0x006c6554: and $v1, $s0, $s6
    s3 = (int64_t)v1 << 0x20;                                   // 0x006c6558: dsll32 $s3, $v1, 0
    s0 = (uint64_t)s0 >> 0x20;                                  // 0x006c655c: dsrl32 $s0, $s0, 0
    v1 = 0 | 0x8000;                                            // 0x006c6560: ori $v1, $zero, 0x8000
    v1 = v1 << 0x11;  // 64-bit                                 // 0x006c6564: dsll $v1, $v1, 0x11
    s1 = s1 + s3;  // 64-bit                                    // 0x006c6568: daddu $s1, $s1, $s3
    a0 = v0 + v1;  // 64-bit                                    // 0x006c656c: daddu $a0, $v0, $v1
    s0 = s0 & s6;                                               // 0x006c6570: and $s0, $s0, $s6
    if (a1 == 0) a0 = v0;                                       // 0x006c6574: movz $a0, $v0, $a1
    v1 = *(int32_t*)(sp);                                       // 0x006c6578: lw $v1, 0($sp)
    v0 = *(int64_t*)((sp) + 8);                                 // 0x006c657c: ld $v0, 8($sp)
    a0 = a0 + s0;  // 64-bit                                    // 0x006c6580: daddu $a0, $a0, $s0
    s2 = s1 + v0;  // 64-bit                                    // 0x006c6584: daddu $s2, $s1, $v0
    s1 = ((unsigned)s1 < (unsigned)s3) ? 1 : 0;                 // 0x006c6588: sltu $s1, $s1, $s3
    v0 = ((unsigned)s2 < (unsigned)v0) ? 1 : 0;                 // 0x006c658c: sltu $v0, $s2, $v0
    a0 = a0 + s1;  // 64-bit                                    // 0x006c6590: daddu $a0, $a0, $s1
    *(uint64_t*)((v1) + 8) = s2;                                // 0x006c6594: sd $s2, 8($v1)
    a0 = a0 + v0;  // 64-bit                                    // 0x006c6598: daddu $a0, $a0, $v0
    if (s5 == 0) goto label_0x6c67c0;                           // 0x006c659c: beqz $s5, 0x6c67c0
    *(uint64_t*)((sp) + 8) = a0;                                // 0x006c65a0: sd $a0, 8($sp)
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006c65a4: lw $v0, 4($sp)
    a0 = fp;                                                    // 0x006c65a8: move $a0, $fp
    s5 = s5 + -1;                                               // 0x006c65ac: addiu $s5, $s5, -1
    s4 = *(int64_t*)((v0) + 0x10);                              // 0x006c65b0: ld $s4, 0x10($v0)
    s2 = s4 & s6;                                               // 0x006c65b4: and $s2, $s4, $s6
    v0 = (uint64_t)s4 >> 0x20;                                  // 0x006c65b8: dsrl32 $v0, $s4, 0
    s4 = v0 & s6;                                               // 0x006c65bc: and $s4, $v0, $s6
    func_0010f748();  // 10f748                                 // 0x006c65c0: jal 0x10f748
    a1 = s2;                                                    // 0x006c65c4: move $a1, $s2
    s0 = v0;                                                    // 0x006c65c8: move $s0, $v0
    a0 = s2;                                                    // 0x006c65cc: move $a0, $s2
    func_0010f748();  // 10f748                                 // 0x006c65d0: jal 0x10f748
    a1 = s7;                                                    // 0x006c65d4: move $a1, $s7
    s1 = v0;                                                    // 0x006c65d8: move $s1, $v0
    a0 = s7;                                                    // 0x006c65dc: move $a0, $s7
    func_0010f748();  // 10f748                                 // 0x006c65e0: jal 0x10f748
    a1 = s4;                                                    // 0x006c65e4: move $a1, $s4
    s3 = v0;                                                    // 0x006c65e8: move $s3, $v0
    a0 = s4;                                                    // 0x006c65ec: move $a0, $s4
    a1 = fp;                                                    // 0x006c65f0: move $a1, $fp
    func_0010f748();  // 10f748                                 // 0x006c65f4: jal 0x10f748
    s0 = s0 + s3;  // 64-bit                                    // 0x006c65f8: daddu $s0, $s0, $s3
    a1 = ((unsigned)s0 < (unsigned)s3) ? 1 : 0;                 // 0x006c65fc: sltu $a1, $s0, $s3
    v1 = s0 & s6;                                               // 0x006c6600: and $v1, $s0, $s6
    s3 = (int64_t)v1 << 0x20;                                   // 0x006c6604: dsll32 $s3, $v1, 0
    s0 = (uint64_t)s0 >> 0x20;                                  // 0x006c6608: dsrl32 $s0, $s0, 0
    v1 = 0 | 0x8000;                                            // 0x006c660c: ori $v1, $zero, 0x8000
    v1 = v1 << 0x11;  // 64-bit                                 // 0x006c6610: dsll $v1, $v1, 0x11
    s1 = s1 + s3;  // 64-bit                                    // 0x006c6614: daddu $s1, $s1, $s3
    a0 = v0 + v1;  // 64-bit                                    // 0x006c6618: daddu $a0, $v0, $v1
    s0 = s0 & s6;                                               // 0x006c661c: and $s0, $s0, $s6
    if (a1 == 0) a0 = v0;                                       // 0x006c6620: movz $a0, $v0, $a1
    v1 = *(int32_t*)(sp);                                       // 0x006c6624: lw $v1, 0($sp)
    v0 = *(int64_t*)((sp) + 8);                                 // 0x006c6628: ld $v0, 8($sp)
    a0 = a0 + s0;  // 64-bit                                    // 0x006c662c: daddu $a0, $a0, $s0
    s2 = s1 + v0;  // 64-bit                                    // 0x006c6630: daddu $s2, $s1, $v0
    s1 = ((unsigned)s1 < (unsigned)s3) ? 1 : 0;                 // 0x006c6634: sltu $s1, $s1, $s3
    v0 = ((unsigned)s2 < (unsigned)v0) ? 1 : 0;                 // 0x006c6638: sltu $v0, $s2, $v0
    a0 = a0 + s1;  // 64-bit                                    // 0x006c663c: daddu $a0, $a0, $s1
    *(uint64_t*)((v1) + 0x10) = s2;                             // 0x006c6640: sd $s2, 0x10($v1)
    a0 = a0 + v0;  // 64-bit                                    // 0x006c6644: daddu $a0, $a0, $v0
    if (s5 == 0) goto label_0x6c67c0;                           // 0x006c6648: beqz $s5, 0x6c67c0
    *(uint64_t*)((sp) + 8) = a0;                                // 0x006c664c: sd $a0, 8($sp)
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006c6650: lw $v0, 4($sp)
    a0 = fp;                                                    // 0x006c6654: move $a0, $fp
    s5 = s5 + -1;                                               // 0x006c6658: addiu $s5, $s5, -1
    s4 = *(int64_t*)((v0) + 0x18);                              // 0x006c665c: ld $s4, 0x18($v0)
    s2 = s4 & s6;                                               // 0x006c6660: and $s2, $s4, $s6
    v0 = (uint64_t)s4 >> 0x20;                                  // 0x006c6664: dsrl32 $v0, $s4, 0
    s4 = v0 & s6;                                               // 0x006c6668: and $s4, $v0, $s6
    func_0010f748();  // 10f748                                 // 0x006c666c: jal 0x10f748
    a1 = s2;                                                    // 0x006c6670: move $a1, $s2
    s0 = v0;                                                    // 0x006c6674: move $s0, $v0
    a0 = s2;                                                    // 0x006c6678: move $a0, $s2
    func_0010f748();  // 10f748                                 // 0x006c667c: jal 0x10f748
    a1 = s7;                                                    // 0x006c6680: move $a1, $s7
    s1 = v0;                                                    // 0x006c6684: move $s1, $v0
    a0 = s7;                                                    // 0x006c6688: move $a0, $s7
    func_0010f748();  // 10f748                                 // 0x006c668c: jal 0x10f748
    a1 = s4;                                                    // 0x006c6690: move $a1, $s4
    s3 = v0;                                                    // 0x006c6694: move $s3, $v0
    a0 = s4;                                                    // 0x006c6698: move $a0, $s4
    a1 = fp;                                                    // 0x006c669c: move $a1, $fp
    func_0010f748();  // 10f748                                 // 0x006c66a0: jal 0x10f748
    s0 = s0 + s3;  // 64-bit                                    // 0x006c66a4: daddu $s0, $s0, $s3
    a1 = ((unsigned)s0 < (unsigned)s3) ? 1 : 0;                 // 0x006c66a8: sltu $a1, $s0, $s3
    v1 = s0 & s6;                                               // 0x006c66ac: and $v1, $s0, $s6
    s3 = (int64_t)v1 << 0x20;                                   // 0x006c66b0: dsll32 $s3, $v1, 0
    s0 = (uint64_t)s0 >> 0x20;                                  // 0x006c66b4: dsrl32 $s0, $s0, 0
    v1 = 0 | 0x8000;                                            // 0x006c66b8: ori $v1, $zero, 0x8000
    v1 = v1 << 0x11;  // 64-bit                                 // 0x006c66bc: dsll $v1, $v1, 0x11
    s1 = s1 + s3;  // 64-bit                                    // 0x006c66c0: daddu $s1, $s1, $s3
    a0 = v0 + v1;  // 64-bit                                    // 0x006c66c4: daddu $a0, $v0, $v1
    s0 = s0 & s6;                                               // 0x006c66c8: and $s0, $s0, $s6
    if (a1 == 0) a0 = v0;                                       // 0x006c66cc: movz $a0, $v0, $a1
    v1 = *(int32_t*)(sp);                                       // 0x006c66d0: lw $v1, 0($sp)
    v0 = *(int64_t*)((sp) + 8);                                 // 0x006c66d4: ld $v0, 8($sp)
    a0 = a0 + s0;  // 64-bit                                    // 0x006c66d8: daddu $a0, $a0, $s0
    s2 = s1 + v0;  // 64-bit                                    // 0x006c66dc: daddu $s2, $s1, $v0
    s1 = ((unsigned)s1 < (unsigned)s3) ? 1 : 0;                 // 0x006c66e0: sltu $s1, $s1, $s3
    v0 = ((unsigned)s2 < (unsigned)v0) ? 1 : 0;                 // 0x006c66e4: sltu $v0, $s2, $v0
    a0 = a0 + s1;  // 64-bit                                    // 0x006c66e8: daddu $a0, $a0, $s1
    *(uint64_t*)((v1) + 0x18) = s2;                             // 0x006c66ec: sd $s2, 0x18($v1)
    a0 = a0 + v0;  // 64-bit                                    // 0x006c66f0: daddu $a0, $a0, $v0
    if (s5 == 0) goto label_0x6c67c0;                           // 0x006c66f4: beqz $s5, 0x6c67c0
    *(uint64_t*)((sp) + 8) = a0;                                // 0x006c66f8: sd $a0, 8($sp)
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006c66fc: lw $v0, 4($sp)
    v1 = *(int32_t*)(sp);                                       // 0x006c6700: lw $v1, 0($sp)
    v0 = v0 + 0x20;                                             // 0x006c6704: addiu $v0, $v0, 0x20
    v1 = v1 + 0x20;                                             // 0x006c6708: addiu $v1, $v1, 0x20
    *(uint32_t*)((sp) + 4) = v0;                                // 0x006c670c: sw $v0, 4($sp)
    *(uint32_t*)(sp) = v1;                                      // 0x006c6710: sw $v1, 0($sp)
label_0x6c6714:
    v1 = *(int32_t*)((sp) + 4);                                 // 0x006c6714: lw $v1, 4($sp)
    a0 = fp;                                                    // 0x006c6718: move $a0, $fp
    s5 = s5 + -1;                                               // 0x006c671c: addiu $s5, $s5, -1
    s4 = *(int64_t*)(v1);                                       // 0x006c6720: ld $s4, 0($v1)
    s2 = s4 & s6;                                               // 0x006c6724: and $s2, $s4, $s6
    v0 = (uint64_t)s4 >> 0x20;                                  // 0x006c6728: dsrl32 $v0, $s4, 0
    s4 = v0 & s6;                                               // 0x006c672c: and $s4, $v0, $s6
    func_0010f748();  // 10f748                                 // 0x006c6730: jal 0x10f748
    a1 = s2;                                                    // 0x006c6734: move $a1, $s2
    s0 = v0;                                                    // 0x006c6738: move $s0, $v0
    a0 = s2;                                                    // 0x006c673c: move $a0, $s2
    func_0010f748();  // 10f748                                 // 0x006c6740: jal 0x10f748
    a1 = s7;                                                    // 0x006c6744: move $a1, $s7
    s1 = v0;                                                    // 0x006c6748: move $s1, $v0
    a0 = s7;                                                    // 0x006c674c: move $a0, $s7
    func_0010f748();  // 10f748                                 // 0x006c6750: jal 0x10f748
    a1 = s4;                                                    // 0x006c6754: move $a1, $s4
    s3 = v0;                                                    // 0x006c6758: move $s3, $v0
    a0 = s4;                                                    // 0x006c675c: move $a0, $s4
    a1 = fp;                                                    // 0x006c6760: move $a1, $fp
    func_0010f748();  // 10f748                                 // 0x006c6764: jal 0x10f748
    s0 = s0 + s3;  // 64-bit                                    // 0x006c6768: daddu $s0, $s0, $s3
    a1 = ((unsigned)s0 < (unsigned)s3) ? 1 : 0;                 // 0x006c676c: sltu $a1, $s0, $s3
    v1 = s0 & s6;                                               // 0x006c6770: and $v1, $s0, $s6
    s3 = (int64_t)v1 << 0x20;                                   // 0x006c6774: dsll32 $s3, $v1, 0
    s0 = (uint64_t)s0 >> 0x20;                                  // 0x006c6778: dsrl32 $s0, $s0, 0
    v1 = 0 | 0x8000;                                            // 0x006c677c: ori $v1, $zero, 0x8000
    v1 = v1 << 0x11;  // 64-bit                                 // 0x006c6780: dsll $v1, $v1, 0x11
    s1 = s1 + s3;  // 64-bit                                    // 0x006c6784: daddu $s1, $s1, $s3
    a0 = v0 + v1;  // 64-bit                                    // 0x006c6788: daddu $a0, $v0, $v1
    s0 = s0 & s6;                                               // 0x006c678c: and $s0, $s0, $s6
    if (a1 == 0) a0 = v0;                                       // 0x006c6790: movz $a0, $v0, $a1
    v1 = *(int32_t*)(sp);                                       // 0x006c6794: lw $v1, 0($sp)
    v0 = *(int64_t*)((sp) + 8);                                 // 0x006c6798: ld $v0, 8($sp)
    a0 = a0 + s0;  // 64-bit                                    // 0x006c679c: daddu $a0, $a0, $s0
    s2 = s1 + v0;  // 64-bit                                    // 0x006c67a0: daddu $s2, $s1, $v0
    s1 = ((unsigned)s1 < (unsigned)s3) ? 1 : 0;                 // 0x006c67a4: sltu $s1, $s1, $s3
    v0 = ((unsigned)s2 < (unsigned)v0) ? 1 : 0;                 // 0x006c67a8: sltu $v0, $s2, $v0
    a0 = a0 + s1;  // 64-bit                                    // 0x006c67ac: daddu $a0, $a0, $s1
    *(uint64_t*)(v1) = s2;                                      // 0x006c67b0: sd $s2, 0($v1)
    a0 = a0 + v0;  // 64-bit                                    // 0x006c67b4: daddu $a0, $a0, $v0
    if (s5 != 0) goto label_0x6c64f8;                           // 0x006c67b8: bnez $s5, 0x6c64f8
    *(uint64_t*)((sp) + 8) = a0;                                // 0x006c67bc: sd $a0, 8($sp)
label_0x6c67c0:
    v0 = *(int64_t*)((sp) + 8);                                 // 0x006c67c0: ld $v0, 8($sp)
label_0x6c67c4:
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x006c67c4: ld $ra, 0xa0($sp)
    fp = *(int64_t*)((sp) + 0x90);                              // 0x006c67c8: ld $fp, 0x90($sp)
    s7 = *(int64_t*)((sp) + 0x80);                              // 0x006c67cc: ld $s7, 0x80($sp)
    s6 = *(int64_t*)((sp) + 0x70);                              // 0x006c67d0: ld $s6, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006c67d4: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006c67d8: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006c67dc: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006c67e0: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006c67e4: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006c67e8: ld $s0, 0x10($sp)
    return;                                                     // 0x006c67ec: jr $ra
    sp = sp + 0xb0;                                             // 0x006c67f0: addiu $sp, $sp, 0xb0
}