void func_006c6338() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x006c6338: addiu $sp, $sp, -0xc0
    *(uint64_t*)((sp) + 0xa0) = fp;                             // 0x006c633c: sd $fp, 0xa0($sp)
    *(uint64_t*)((sp) + 0x80) = s6;                             // 0x006c6340: sd $s6, 0x80($sp)
    fp = a0;                                                    // 0x006c6344: move $fp, $a0
    *(uint64_t*)((sp) + 0x70) = s5;                             // 0x006c6348: sd $s5, 0x70($sp)
    s6 = a2;                                                    // 0x006c634c: move $s6, $a2
    *(uint64_t*)((sp) + 0xb0) = ra;                             // 0x006c6350: sd $ra, 0xb0($sp)
    s5 = 0;                                                     // 0x006c6354: move $s5, $zero
    *(uint64_t*)((sp) + 0x90) = s7;                             // 0x006c6358: sd $s7, 0x90($sp)
    *(uint64_t*)((sp) + 0x60) = s4;                             // 0x006c635c: sd $s4, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s3;                             // 0x006c6360: sd $s3, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006c6364: sd $s2, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s1;                             // 0x006c6368: sd $s1, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006c636c: sd $s0, 0x20($sp)
    if (s6 > 0) goto label_0x6c6380;                            // 0x006c6370: bgtz $s6, 0x6c6380
    *(uint32_t*)(sp) = a1;                                      // 0x006c6374: sw $a1, 0($sp)
    goto label_0x6c667c;                                        // 0x006c6378: b 0x6c667c
    v0 = 0;                                                     // 0x006c637c: move $v0, $zero
label_0x6c6380:
    v1 = (uint64_t)a3 >> 0x20;                                  // 0x006c6380: dsrl32 $v1, $a3, 0
    v0 = 0xffff << 16;                                          // 0x006c6384: lui $v0, 0xffff
    v0 = (uint64_t)v0 >> 0x20;                                  // 0x006c6388: dsrl32 $v0, $v0, 0
    v1 = v1 & v0;                                               // 0x006c638c: and $v1, $v1, $v0
    a3 = a3 & v0;                                               // 0x006c6390: and $a3, $a3, $v0
    *(uint64_t*)((sp) + 0x10) = v1;                             // 0x006c6394: sd $v1, 0x10($sp)
    s7 = 0xffff << 16;                                          // 0x006c6398: lui $s7, 0xffff
    s7 = (uint64_t)s7 >> 0x20;                                  // 0x006c639c: dsrl32 $s7, $s7, 0
    goto label_0x6c65c8;                                        // 0x006c63a0: b 0x6c65c8
    *(uint64_t*)((sp) + 8) = a3;                                // 0x006c63a4: sd $a3, 8($sp)
label_0x6c63a8:
    v0 = *(int32_t*)(sp);                                       // 0x006c63a8: lw $v0, 0($sp)
    s6 = s6 + -1;                                               // 0x006c63ac: addiu $s6, $s6, -1
    a0 = *(int64_t*)((sp) + 0x10);                              // 0x006c63b0: ld $a0, 0x10($sp)
    s3 = *(int64_t*)((v0) + 8);                                 // 0x006c63b4: ld $s3, 8($v0)
    s2 = s3 & s7;                                               // 0x006c63b8: and $s2, $s3, $s7
    v0 = (uint64_t)s3 >> 0x20;                                  // 0x006c63bc: dsrl32 $v0, $s3, 0
    s3 = v0 & s7;                                               // 0x006c63c0: and $s3, $v0, $s7
    func_0010f748();  // 10f748                                 // 0x006c63c4: jal 0x10f748
    a1 = s2;                                                    // 0x006c63c8: move $a1, $s2
    a1 = *(int64_t*)((sp) + 8);                                 // 0x006c63cc: ld $a1, 8($sp)
    s0 = v0;                                                    // 0x006c63d0: move $s0, $v0
    func_0010f748();  // 10f748                                 // 0x006c63d4: jal 0x10f748
    a0 = s2;                                                    // 0x006c63d8: move $a0, $s2
    a0 = *(int64_t*)((sp) + 8);                                 // 0x006c63dc: ld $a0, 8($sp)
    s1 = v0;                                                    // 0x006c63e0: move $s1, $v0
    func_0010f748();  // 10f748                                 // 0x006c63e4: jal 0x10f748
    a1 = s3;                                                    // 0x006c63e8: move $a1, $s3
    a1 = *(int64_t*)((sp) + 0x10);                              // 0x006c63ec: ld $a1, 0x10($sp)
    s4 = v0;                                                    // 0x006c63f0: move $s4, $v0
    a0 = s3;                                                    // 0x006c63f4: move $a0, $s3
    func_0010f748();  // 10f748                                 // 0x006c63f8: jal 0x10f748
    s0 = s0 + s4;  // 64-bit                                    // 0x006c63fc: daddu $s0, $s0, $s4
    a1 = ((unsigned)s0 < (unsigned)s4) ? 1 : 0;                 // 0x006c6400: sltu $a1, $s0, $s4
    v1 = s0 & s7;                                               // 0x006c6404: and $v1, $s0, $s7
    s4 = (int64_t)v1 << 0x20;                                   // 0x006c6408: dsll32 $s4, $v1, 0
    s0 = (uint64_t)s0 >> 0x20;                                  // 0x006c640c: dsrl32 $s0, $s0, 0
    v1 = 0 | 0x8000;                                            // 0x006c6410: ori $v1, $zero, 0x8000
    v1 = v1 << 0x11;  // 64-bit                                 // 0x006c6414: dsll $v1, $v1, 0x11
    s1 = s1 + s4;  // 64-bit                                    // 0x006c6418: daddu $s1, $s1, $s4
    s2 = s1 + s5;  // 64-bit                                    // 0x006c641c: daddu $s2, $s1, $s5
    a0 = v0 + v1;  // 64-bit                                    // 0x006c6420: daddu $a0, $v0, $v1
    v1 = ((unsigned)s2 < (unsigned)s5) ? 1 : 0;                 // 0x006c6424: sltu $v1, $s2, $s5
    if (a1 == 0) a0 = v0;                                       // 0x006c6428: movz $a0, $v0, $a1
    s5 = *(int64_t*)((fp) + 8);                                 // 0x006c642c: ld $s5, 8($fp)
    s0 = s0 & s7;                                               // 0x006c6430: and $s0, $s0, $s7
    a0 = a0 + s0;  // 64-bit                                    // 0x006c6434: daddu $a0, $a0, $s0
    s1 = ((unsigned)s1 < (unsigned)s4) ? 1 : 0;                 // 0x006c6438: sltu $s1, $s1, $s4
    s2 = s2 + s5;  // 64-bit                                    // 0x006c643c: daddu $s2, $s2, $s5
    a0 = a0 + s1;  // 64-bit                                    // 0x006c6440: daddu $a0, $a0, $s1
    s3 = a0 + v1;  // 64-bit                                    // 0x006c6444: daddu $s3, $a0, $v1
    v0 = ((unsigned)s2 < (unsigned)s5) ? 1 : 0;                 // 0x006c6448: sltu $v0, $s2, $s5
    s5 = s3 + v0;  // 64-bit                                    // 0x006c644c: daddu $s5, $s3, $v0
    if (s6 == 0) goto label_0x6c6678;                           // 0x006c6450: beqz $s6, 0x6c6678
    *(uint64_t*)((fp) + 8) = s2;                                // 0x006c6454: sd $s2, 8($fp)
    v0 = *(int32_t*)(sp);                                       // 0x006c6458: lw $v0, 0($sp)
    s6 = s6 + -1;                                               // 0x006c645c: addiu $s6, $s6, -1
    a0 = *(int64_t*)((sp) + 0x10);                              // 0x006c6460: ld $a0, 0x10($sp)
    s3 = *(int64_t*)((v0) + 0x10);                              // 0x006c6464: ld $s3, 0x10($v0)
    s2 = s3 & s7;                                               // 0x006c6468: and $s2, $s3, $s7
    v0 = (uint64_t)s3 >> 0x20;                                  // 0x006c646c: dsrl32 $v0, $s3, 0
    s3 = v0 & s7;                                               // 0x006c6470: and $s3, $v0, $s7
    func_0010f748();  // 10f748                                 // 0x006c6474: jal 0x10f748
    a1 = s2;                                                    // 0x006c6478: move $a1, $s2
    a1 = *(int64_t*)((sp) + 8);                                 // 0x006c647c: ld $a1, 8($sp)
    s0 = v0;                                                    // 0x006c6480: move $s0, $v0
    func_0010f748();  // 10f748                                 // 0x006c6484: jal 0x10f748
    a0 = s2;                                                    // 0x006c6488: move $a0, $s2
    a0 = *(int64_t*)((sp) + 8);                                 // 0x006c648c: ld $a0, 8($sp)
    s1 = v0;                                                    // 0x006c6490: move $s1, $v0
    func_0010f748();  // 10f748                                 // 0x006c6494: jal 0x10f748
    a1 = s3;                                                    // 0x006c6498: move $a1, $s3
    a1 = *(int64_t*)((sp) + 0x10);                              // 0x006c649c: ld $a1, 0x10($sp)
    s4 = v0;                                                    // 0x006c64a0: move $s4, $v0
    a0 = s3;                                                    // 0x006c64a4: move $a0, $s3
    func_0010f748();  // 10f748                                 // 0x006c64a8: jal 0x10f748
    s0 = s0 + s4;  // 64-bit                                    // 0x006c64ac: daddu $s0, $s0, $s4
    a1 = ((unsigned)s0 < (unsigned)s4) ? 1 : 0;                 // 0x006c64b0: sltu $a1, $s0, $s4
    v1 = s0 & s7;                                               // 0x006c64b4: and $v1, $s0, $s7
    s4 = (int64_t)v1 << 0x20;                                   // 0x006c64b8: dsll32 $s4, $v1, 0
    s0 = (uint64_t)s0 >> 0x20;                                  // 0x006c64bc: dsrl32 $s0, $s0, 0
    v1 = 0 | 0x8000;                                            // 0x006c64c0: ori $v1, $zero, 0x8000
    v1 = v1 << 0x11;  // 64-bit                                 // 0x006c64c4: dsll $v1, $v1, 0x11
    s1 = s1 + s4;  // 64-bit                                    // 0x006c64c8: daddu $s1, $s1, $s4
    s2 = s1 + s5;  // 64-bit                                    // 0x006c64cc: daddu $s2, $s1, $s5
    a0 = v0 + v1;  // 64-bit                                    // 0x006c64d0: daddu $a0, $v0, $v1
    v1 = ((unsigned)s2 < (unsigned)s5) ? 1 : 0;                 // 0x006c64d4: sltu $v1, $s2, $s5
    if (a1 == 0) a0 = v0;                                       // 0x006c64d8: movz $a0, $v0, $a1
    s5 = *(int64_t*)((fp) + 0x10);                              // 0x006c64dc: ld $s5, 0x10($fp)
    s0 = s0 & s7;                                               // 0x006c64e0: and $s0, $s0, $s7
    a0 = a0 + s0;  // 64-bit                                    // 0x006c64e4: daddu $a0, $a0, $s0
    s1 = ((unsigned)s1 < (unsigned)s4) ? 1 : 0;                 // 0x006c64e8: sltu $s1, $s1, $s4
    s2 = s2 + s5;  // 64-bit                                    // 0x006c64ec: daddu $s2, $s2, $s5
    a0 = a0 + s1;  // 64-bit                                    // 0x006c64f0: daddu $a0, $a0, $s1
    s3 = a0 + v1;  // 64-bit                                    // 0x006c64f4: daddu $s3, $a0, $v1
    v0 = ((unsigned)s2 < (unsigned)s5) ? 1 : 0;                 // 0x006c64f8: sltu $v0, $s2, $s5
    s5 = s3 + v0;  // 64-bit                                    // 0x006c64fc: daddu $s5, $s3, $v0
    if (s6 == 0) goto label_0x6c6678;                           // 0x006c6500: beqz $s6, 0x6c6678
    *(uint64_t*)((fp) + 0x10) = s2;                             // 0x006c6504: sd $s2, 0x10($fp)
    v0 = *(int32_t*)(sp);                                       // 0x006c6508: lw $v0, 0($sp)
    s6 = s6 + -1;                                               // 0x006c650c: addiu $s6, $s6, -1
    a0 = *(int64_t*)((sp) + 0x10);                              // 0x006c6510: ld $a0, 0x10($sp)
    s3 = *(int64_t*)((v0) + 0x18);                              // 0x006c6514: ld $s3, 0x18($v0)
    s2 = s3 & s7;                                               // 0x006c6518: and $s2, $s3, $s7
    v0 = (uint64_t)s3 >> 0x20;                                  // 0x006c651c: dsrl32 $v0, $s3, 0
    s3 = v0 & s7;                                               // 0x006c6520: and $s3, $v0, $s7
    func_0010f748();  // 10f748                                 // 0x006c6524: jal 0x10f748
    a1 = s2;                                                    // 0x006c6528: move $a1, $s2
    a1 = *(int64_t*)((sp) + 8);                                 // 0x006c652c: ld $a1, 8($sp)
    s0 = v0;                                                    // 0x006c6530: move $s0, $v0
    func_0010f748();  // 10f748                                 // 0x006c6534: jal 0x10f748
    a0 = s2;                                                    // 0x006c6538: move $a0, $s2
    a0 = *(int64_t*)((sp) + 8);                                 // 0x006c653c: ld $a0, 8($sp)
    s1 = v0;                                                    // 0x006c6540: move $s1, $v0
    func_0010f748();  // 10f748                                 // 0x006c6544: jal 0x10f748
    a1 = s3;                                                    // 0x006c6548: move $a1, $s3
    a1 = *(int64_t*)((sp) + 0x10);                              // 0x006c654c: ld $a1, 0x10($sp)
    s4 = v0;                                                    // 0x006c6550: move $s4, $v0
    a0 = s3;                                                    // 0x006c6554: move $a0, $s3
    func_0010f748();  // 10f748                                 // 0x006c6558: jal 0x10f748
    s0 = s0 + s4;  // 64-bit                                    // 0x006c655c: daddu $s0, $s0, $s4
    a1 = ((unsigned)s0 < (unsigned)s4) ? 1 : 0;                 // 0x006c6560: sltu $a1, $s0, $s4
    v1 = s0 & s7;                                               // 0x006c6564: and $v1, $s0, $s7
    s4 = (int64_t)v1 << 0x20;                                   // 0x006c6568: dsll32 $s4, $v1, 0
    s0 = (uint64_t)s0 >> 0x20;                                  // 0x006c656c: dsrl32 $s0, $s0, 0
    v1 = 0 | 0x8000;                                            // 0x006c6570: ori $v1, $zero, 0x8000
    v1 = v1 << 0x11;  // 64-bit                                 // 0x006c6574: dsll $v1, $v1, 0x11
    s1 = s1 + s4;  // 64-bit                                    // 0x006c6578: daddu $s1, $s1, $s4
    s2 = s1 + s5;  // 64-bit                                    // 0x006c657c: daddu $s2, $s1, $s5
    a0 = v0 + v1;  // 64-bit                                    // 0x006c6580: daddu $a0, $v0, $v1
    v1 = ((unsigned)s2 < (unsigned)s5) ? 1 : 0;                 // 0x006c6584: sltu $v1, $s2, $s5
    if (a1 == 0) a0 = v0;                                       // 0x006c6588: movz $a0, $v0, $a1
    s5 = *(int64_t*)((fp) + 0x18);                              // 0x006c658c: ld $s5, 0x18($fp)
    s0 = s0 & s7;                                               // 0x006c6590: and $s0, $s0, $s7
    a0 = a0 + s0;  // 64-bit                                    // 0x006c6594: daddu $a0, $a0, $s0
    s1 = ((unsigned)s1 < (unsigned)s4) ? 1 : 0;                 // 0x006c6598: sltu $s1, $s1, $s4
    s2 = s2 + s5;  // 64-bit                                    // 0x006c659c: daddu $s2, $s2, $s5
    a0 = a0 + s1;  // 64-bit                                    // 0x006c65a0: daddu $a0, $a0, $s1
    s3 = a0 + v1;  // 64-bit                                    // 0x006c65a4: daddu $s3, $a0, $v1
    v0 = ((unsigned)s2 < (unsigned)s5) ? 1 : 0;                 // 0x006c65a8: sltu $v0, $s2, $s5
    s5 = s3 + v0;  // 64-bit                                    // 0x006c65ac: daddu $s5, $s3, $v0
    if (s6 == 0) goto label_0x6c6678;                           // 0x006c65b0: beqz $s6, 0x6c6678
    *(uint64_t*)((fp) + 0x18) = s2;                             // 0x006c65b4: sd $s2, 0x18($fp)
    v0 = *(int32_t*)(sp);                                       // 0x006c65b8: lw $v0, 0($sp)
    fp = fp + 0x20;                                             // 0x006c65bc: addiu $fp, $fp, 0x20
    v0 = v0 + 0x20;                                             // 0x006c65c0: addiu $v0, $v0, 0x20
    *(uint32_t*)(sp) = v0;                                      // 0x006c65c4: sw $v0, 0($sp)
label_0x6c65c8:
    v1 = *(int32_t*)(sp);                                       // 0x006c65c8: lw $v1, 0($sp)
    s6 = s6 + -1;                                               // 0x006c65cc: addiu $s6, $s6, -1
    a0 = *(int64_t*)((sp) + 0x10);                              // 0x006c65d0: ld $a0, 0x10($sp)
    s3 = *(int64_t*)(v1);                                       // 0x006c65d4: ld $s3, 0($v1)
    s2 = s3 & s7;                                               // 0x006c65d8: and $s2, $s3, $s7
    v0 = (uint64_t)s3 >> 0x20;                                  // 0x006c65dc: dsrl32 $v0, $s3, 0
    s3 = v0 & s7;                                               // 0x006c65e0: and $s3, $v0, $s7
    func_0010f748();  // 10f748                                 // 0x006c65e4: jal 0x10f748
    a1 = s2;                                                    // 0x006c65e8: move $a1, $s2
    a1 = *(int64_t*)((sp) + 8);                                 // 0x006c65ec: ld $a1, 8($sp)
    s0 = v0;                                                    // 0x006c65f0: move $s0, $v0
    func_0010f748();  // 10f748                                 // 0x006c65f4: jal 0x10f748
    a0 = s2;                                                    // 0x006c65f8: move $a0, $s2
    a0 = *(int64_t*)((sp) + 8);                                 // 0x006c65fc: ld $a0, 8($sp)
    s1 = v0;                                                    // 0x006c6600: move $s1, $v0
    func_0010f748();  // 10f748                                 // 0x006c6604: jal 0x10f748
    a1 = s3;                                                    // 0x006c6608: move $a1, $s3
    a1 = *(int64_t*)((sp) + 0x10);                              // 0x006c660c: ld $a1, 0x10($sp)
    s4 = v0;                                                    // 0x006c6610: move $s4, $v0
    a0 = s3;                                                    // 0x006c6614: move $a0, $s3
    func_0010f748();  // 10f748                                 // 0x006c6618: jal 0x10f748
    s0 = s0 + s4;  // 64-bit                                    // 0x006c661c: daddu $s0, $s0, $s4
    a1 = ((unsigned)s0 < (unsigned)s4) ? 1 : 0;                 // 0x006c6620: sltu $a1, $s0, $s4
    v1 = s0 & s7;                                               // 0x006c6624: and $v1, $s0, $s7
    s4 = (int64_t)v1 << 0x20;                                   // 0x006c6628: dsll32 $s4, $v1, 0
    s0 = (uint64_t)s0 >> 0x20;                                  // 0x006c662c: dsrl32 $s0, $s0, 0
    v1 = 0 | 0x8000;                                            // 0x006c6630: ori $v1, $zero, 0x8000
    v1 = v1 << 0x11;  // 64-bit                                 // 0x006c6634: dsll $v1, $v1, 0x11
    s1 = s1 + s4;  // 64-bit                                    // 0x006c6638: daddu $s1, $s1, $s4
    s2 = s1 + s5;  // 64-bit                                    // 0x006c663c: daddu $s2, $s1, $s5
    a0 = v0 + v1;  // 64-bit                                    // 0x006c6640: daddu $a0, $v0, $v1
    v1 = ((unsigned)s2 < (unsigned)s5) ? 1 : 0;                 // 0x006c6644: sltu $v1, $s2, $s5
    if (a1 == 0) a0 = v0;                                       // 0x006c6648: movz $a0, $v0, $a1
    s5 = *(int64_t*)(fp);                                       // 0x006c664c: ld $s5, 0($fp)
    s0 = s0 & s7;                                               // 0x006c6650: and $s0, $s0, $s7
    a0 = a0 + s0;  // 64-bit                                    // 0x006c6654: daddu $a0, $a0, $s0
    s1 = ((unsigned)s1 < (unsigned)s4) ? 1 : 0;                 // 0x006c6658: sltu $s1, $s1, $s4
    s2 = s2 + s5;  // 64-bit                                    // 0x006c665c: daddu $s2, $s2, $s5
    a0 = a0 + s1;  // 64-bit                                    // 0x006c6660: daddu $a0, $a0, $s1
    s3 = a0 + v1;  // 64-bit                                    // 0x006c6664: daddu $s3, $a0, $v1
    v0 = ((unsigned)s2 < (unsigned)s5) ? 1 : 0;                 // 0x006c6668: sltu $v0, $s2, $s5
    s5 = s3 + v0;  // 64-bit                                    // 0x006c666c: daddu $s5, $s3, $v0
    if (s6 != 0) goto label_0x6c63a8;                           // 0x006c6670: bnez $s6, 0x6c63a8
    *(uint64_t*)(fp) = s2;                                      // 0x006c6674: sd $s2, 0($fp)
label_0x6c6678:
    v0 = s5;                                                    // 0x006c6678: move $v0, $s5
label_0x6c667c:
    ra = *(int64_t*)((sp) + 0xb0);                              // 0x006c667c: ld $ra, 0xb0($sp)
    fp = *(int64_t*)((sp) + 0xa0);                              // 0x006c6680: ld $fp, 0xa0($sp)
    s7 = *(int64_t*)((sp) + 0x90);                              // 0x006c6684: ld $s7, 0x90($sp)
    s6 = *(int64_t*)((sp) + 0x80);                              // 0x006c6688: ld $s6, 0x80($sp)
    s5 = *(int64_t*)((sp) + 0x70);                              // 0x006c668c: ld $s5, 0x70($sp)
    s4 = *(int64_t*)((sp) + 0x60);                              // 0x006c6690: ld $s4, 0x60($sp)
    s3 = *(int64_t*)((sp) + 0x50);                              // 0x006c6694: ld $s3, 0x50($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006c6698: ld $s2, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x30);                              // 0x006c669c: ld $s1, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006c66a0: ld $s0, 0x20($sp)
    return;                                                     // 0x006c66a4: jr $ra
    sp = sp + 0xc0;                                             // 0x006c66a8: addiu $sp, $sp, 0xc0
}