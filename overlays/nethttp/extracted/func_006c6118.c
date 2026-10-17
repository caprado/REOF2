void func_006c6118() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x006c6118: addiu $sp, $sp, -0xc0
    *(uint64_t*)((sp) + 0xa0) = fp;                             // 0x006c611c: sd $fp, 0xa0($sp)
    *(uint64_t*)((sp) + 0x80) = s6;                             // 0x006c6120: sd $s6, 0x80($sp)
    fp = a0;                                                    // 0x006c6124: move $fp, $a0
    *(uint64_t*)((sp) + 0x70) = s5;                             // 0x006c6128: sd $s5, 0x70($sp)
    s6 = a2;                                                    // 0x006c612c: move $s6, $a2
    *(uint64_t*)((sp) + 0xb0) = ra;                             // 0x006c6130: sd $ra, 0xb0($sp)
    s5 = 0;                                                     // 0x006c6134: move $s5, $zero
    *(uint64_t*)((sp) + 0x90) = s7;                             // 0x006c6138: sd $s7, 0x90($sp)
    *(uint64_t*)((sp) + 0x60) = s4;                             // 0x006c613c: sd $s4, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s3;                             // 0x006c6140: sd $s3, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006c6144: sd $s2, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s1;                             // 0x006c6148: sd $s1, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006c614c: sd $s0, 0x20($sp)
    if (s6 > 0) goto label_0x6c6160;                            // 0x006c6150: bgtz $s6, 0x6c6160
    *(uint32_t*)(sp) = a1;                                      // 0x006c6154: sw $a1, 0($sp)
    goto label_0x6c645c;                                        // 0x006c6158: b 0x6c645c
    v0 = 0;                                                     // 0x006c615c: move $v0, $zero
label_0x6c6160:
    v1 = (uint64_t)a3 >> 0x20;                                  // 0x006c6160: dsrl32 $v1, $a3, 0
    v0 = 0xffff << 16;                                          // 0x006c6164: lui $v0, 0xffff
    v0 = (uint64_t)v0 >> 0x20;                                  // 0x006c6168: dsrl32 $v0, $v0, 0
    v1 = v1 & v0;                                               // 0x006c616c: and $v1, $v1, $v0
    a3 = a3 & v0;                                               // 0x006c6170: and $a3, $a3, $v0
    *(uint64_t*)((sp) + 0x10) = v1;                             // 0x006c6174: sd $v1, 0x10($sp)
    s7 = 0xffff << 16;                                          // 0x006c6178: lui $s7, 0xffff
    s7 = (uint64_t)s7 >> 0x20;                                  // 0x006c617c: dsrl32 $s7, $s7, 0
    goto label_0x6c63a8;                                        // 0x006c6180: b 0x6c63a8
    *(uint64_t*)((sp) + 8) = a3;                                // 0x006c6184: sd $a3, 8($sp)
label_0x6c6188:
    v0 = *(int32_t*)(sp);                                       // 0x006c6188: lw $v0, 0($sp)
    s6 = s6 + -1;                                               // 0x006c618c: addiu $s6, $s6, -1
    a0 = *(int64_t*)((sp) + 0x10);                              // 0x006c6190: ld $a0, 0x10($sp)
    s3 = *(int64_t*)((v0) + 8);                                 // 0x006c6194: ld $s3, 8($v0)
    s2 = s3 & s7;                                               // 0x006c6198: and $s2, $s3, $s7
    v0 = (uint64_t)s3 >> 0x20;                                  // 0x006c619c: dsrl32 $v0, $s3, 0
    s3 = v0 & s7;                                               // 0x006c61a0: and $s3, $v0, $s7
    func_0010f748();  // 10f748                                 // 0x006c61a4: jal 0x10f748
    a1 = s2;                                                    // 0x006c61a8: move $a1, $s2
    a1 = *(int64_t*)((sp) + 8);                                 // 0x006c61ac: ld $a1, 8($sp)
    s0 = v0;                                                    // 0x006c61b0: move $s0, $v0
    func_0010f748();  // 10f748                                 // 0x006c61b4: jal 0x10f748
    a0 = s2;                                                    // 0x006c61b8: move $a0, $s2
    a0 = *(int64_t*)((sp) + 8);                                 // 0x006c61bc: ld $a0, 8($sp)
    s1 = v0;                                                    // 0x006c61c0: move $s1, $v0
    func_0010f748();  // 10f748                                 // 0x006c61c4: jal 0x10f748
    a1 = s3;                                                    // 0x006c61c8: move $a1, $s3
    a1 = *(int64_t*)((sp) + 0x10);                              // 0x006c61cc: ld $a1, 0x10($sp)
    s4 = v0;                                                    // 0x006c61d0: move $s4, $v0
    a0 = s3;                                                    // 0x006c61d4: move $a0, $s3
    func_0010f748();  // 10f748                                 // 0x006c61d8: jal 0x10f748
    s0 = s0 + s4;  // 64-bit                                    // 0x006c61dc: daddu $s0, $s0, $s4
    a1 = ((unsigned)s0 < (unsigned)s4) ? 1 : 0;                 // 0x006c61e0: sltu $a1, $s0, $s4
    v1 = s0 & s7;                                               // 0x006c61e4: and $v1, $s0, $s7
    s4 = (int64_t)v1 << 0x20;                                   // 0x006c61e8: dsll32 $s4, $v1, 0
    s0 = (uint64_t)s0 >> 0x20;                                  // 0x006c61ec: dsrl32 $s0, $s0, 0
    v1 = 0 | 0x8000;                                            // 0x006c61f0: ori $v1, $zero, 0x8000
    v1 = v1 << 0x11;  // 64-bit                                 // 0x006c61f4: dsll $v1, $v1, 0x11
    s1 = s1 + s4;  // 64-bit                                    // 0x006c61f8: daddu $s1, $s1, $s4
    s2 = s1 + s5;  // 64-bit                                    // 0x006c61fc: daddu $s2, $s1, $s5
    a0 = v0 + v1;  // 64-bit                                    // 0x006c6200: daddu $a0, $v0, $v1
    v1 = ((unsigned)s2 < (unsigned)s5) ? 1 : 0;                 // 0x006c6204: sltu $v1, $s2, $s5
    if (a1 == 0) a0 = v0;                                       // 0x006c6208: movz $a0, $v0, $a1
    s5 = *(int64_t*)((fp) + 8);                                 // 0x006c620c: ld $s5, 8($fp)
    s0 = s0 & s7;                                               // 0x006c6210: and $s0, $s0, $s7
    a0 = a0 + s0;  // 64-bit                                    // 0x006c6214: daddu $a0, $a0, $s0
    s1 = ((unsigned)s1 < (unsigned)s4) ? 1 : 0;                 // 0x006c6218: sltu $s1, $s1, $s4
    s2 = s2 + s5;  // 64-bit                                    // 0x006c621c: daddu $s2, $s2, $s5
    a0 = a0 + s1;  // 64-bit                                    // 0x006c6220: daddu $a0, $a0, $s1
    s3 = a0 + v1;  // 64-bit                                    // 0x006c6224: daddu $s3, $a0, $v1
    v0 = ((unsigned)s2 < (unsigned)s5) ? 1 : 0;                 // 0x006c6228: sltu $v0, $s2, $s5
    s5 = s3 + v0;  // 64-bit                                    // 0x006c622c: daddu $s5, $s3, $v0
    if (s6 == 0) goto label_0x6c6458;                           // 0x006c6230: beqz $s6, 0x6c6458
    *(uint64_t*)((fp) + 8) = s2;                                // 0x006c6234: sd $s2, 8($fp)
    v0 = *(int32_t*)(sp);                                       // 0x006c6238: lw $v0, 0($sp)
    s6 = s6 + -1;                                               // 0x006c623c: addiu $s6, $s6, -1
    a0 = *(int64_t*)((sp) + 0x10);                              // 0x006c6240: ld $a0, 0x10($sp)
    s3 = *(int64_t*)((v0) + 0x10);                              // 0x006c6244: ld $s3, 0x10($v0)
    s2 = s3 & s7;                                               // 0x006c6248: and $s2, $s3, $s7
    v0 = (uint64_t)s3 >> 0x20;                                  // 0x006c624c: dsrl32 $v0, $s3, 0
    s3 = v0 & s7;                                               // 0x006c6250: and $s3, $v0, $s7
    func_0010f748();  // 10f748                                 // 0x006c6254: jal 0x10f748
    a1 = s2;                                                    // 0x006c6258: move $a1, $s2
    a1 = *(int64_t*)((sp) + 8);                                 // 0x006c625c: ld $a1, 8($sp)
    s0 = v0;                                                    // 0x006c6260: move $s0, $v0
    func_0010f748();  // 10f748                                 // 0x006c6264: jal 0x10f748
    a0 = s2;                                                    // 0x006c6268: move $a0, $s2
    a0 = *(int64_t*)((sp) + 8);                                 // 0x006c626c: ld $a0, 8($sp)
    s1 = v0;                                                    // 0x006c6270: move $s1, $v0
    func_0010f748();  // 10f748                                 // 0x006c6274: jal 0x10f748
    a1 = s3;                                                    // 0x006c6278: move $a1, $s3
    a1 = *(int64_t*)((sp) + 0x10);                              // 0x006c627c: ld $a1, 0x10($sp)
    s4 = v0;                                                    // 0x006c6280: move $s4, $v0
    a0 = s3;                                                    // 0x006c6284: move $a0, $s3
    func_0010f748();  // 10f748                                 // 0x006c6288: jal 0x10f748
    s0 = s0 + s4;  // 64-bit                                    // 0x006c628c: daddu $s0, $s0, $s4
    a1 = ((unsigned)s0 < (unsigned)s4) ? 1 : 0;                 // 0x006c6290: sltu $a1, $s0, $s4
    v1 = s0 & s7;                                               // 0x006c6294: and $v1, $s0, $s7
    s4 = (int64_t)v1 << 0x20;                                   // 0x006c6298: dsll32 $s4, $v1, 0
    s0 = (uint64_t)s0 >> 0x20;                                  // 0x006c629c: dsrl32 $s0, $s0, 0
    v1 = 0 | 0x8000;                                            // 0x006c62a0: ori $v1, $zero, 0x8000
    v1 = v1 << 0x11;  // 64-bit                                 // 0x006c62a4: dsll $v1, $v1, 0x11
    s1 = s1 + s4;  // 64-bit                                    // 0x006c62a8: daddu $s1, $s1, $s4
    s2 = s1 + s5;  // 64-bit                                    // 0x006c62ac: daddu $s2, $s1, $s5
    a0 = v0 + v1;  // 64-bit                                    // 0x006c62b0: daddu $a0, $v0, $v1
    v1 = ((unsigned)s2 < (unsigned)s5) ? 1 : 0;                 // 0x006c62b4: sltu $v1, $s2, $s5
    if (a1 == 0) a0 = v0;                                       // 0x006c62b8: movz $a0, $v0, $a1
    s5 = *(int64_t*)((fp) + 0x10);                              // 0x006c62bc: ld $s5, 0x10($fp)
    s0 = s0 & s7;                                               // 0x006c62c0: and $s0, $s0, $s7
    a0 = a0 + s0;  // 64-bit                                    // 0x006c62c4: daddu $a0, $a0, $s0
    s1 = ((unsigned)s1 < (unsigned)s4) ? 1 : 0;                 // 0x006c62c8: sltu $s1, $s1, $s4
    s2 = s2 + s5;  // 64-bit                                    // 0x006c62cc: daddu $s2, $s2, $s5
    a0 = a0 + s1;  // 64-bit                                    // 0x006c62d0: daddu $a0, $a0, $s1
    s3 = a0 + v1;  // 64-bit                                    // 0x006c62d4: daddu $s3, $a0, $v1
    v0 = ((unsigned)s2 < (unsigned)s5) ? 1 : 0;                 // 0x006c62d8: sltu $v0, $s2, $s5
    s5 = s3 + v0;  // 64-bit                                    // 0x006c62dc: daddu $s5, $s3, $v0
    if (s6 == 0) goto label_0x6c6458;                           // 0x006c62e0: beqz $s6, 0x6c6458
    *(uint64_t*)((fp) + 0x10) = s2;                             // 0x006c62e4: sd $s2, 0x10($fp)
    v0 = *(int32_t*)(sp);                                       // 0x006c62e8: lw $v0, 0($sp)
    s6 = s6 + -1;                                               // 0x006c62ec: addiu $s6, $s6, -1
    a0 = *(int64_t*)((sp) + 0x10);                              // 0x006c62f0: ld $a0, 0x10($sp)
    s3 = *(int64_t*)((v0) + 0x18);                              // 0x006c62f4: ld $s3, 0x18($v0)
    s2 = s3 & s7;                                               // 0x006c62f8: and $s2, $s3, $s7
    v0 = (uint64_t)s3 >> 0x20;                                  // 0x006c62fc: dsrl32 $v0, $s3, 0
    s3 = v0 & s7;                                               // 0x006c6300: and $s3, $v0, $s7
    func_0010f748();  // 10f748                                 // 0x006c6304: jal 0x10f748
    a1 = s2;                                                    // 0x006c6308: move $a1, $s2
    a1 = *(int64_t*)((sp) + 8);                                 // 0x006c630c: ld $a1, 8($sp)
    s0 = v0;                                                    // 0x006c6310: move $s0, $v0
    func_0010f748();  // 10f748                                 // 0x006c6314: jal 0x10f748
    a0 = s2;                                                    // 0x006c6318: move $a0, $s2
    a0 = *(int64_t*)((sp) + 8);                                 // 0x006c631c: ld $a0, 8($sp)
    s1 = v0;                                                    // 0x006c6320: move $s1, $v0
    func_0010f748();  // 10f748                                 // 0x006c6324: jal 0x10f748
    a1 = s3;                                                    // 0x006c6328: move $a1, $s3
    a1 = *(int64_t*)((sp) + 0x10);                              // 0x006c632c: ld $a1, 0x10($sp)
    s4 = v0;                                                    // 0x006c6330: move $s4, $v0
    a0 = s3;                                                    // 0x006c6334: move $a0, $s3
    func_0010f748();  // 10f748                                 // 0x006c6338: jal 0x10f748
    s0 = s0 + s4;  // 64-bit                                    // 0x006c633c: daddu $s0, $s0, $s4
    a1 = ((unsigned)s0 < (unsigned)s4) ? 1 : 0;                 // 0x006c6340: sltu $a1, $s0, $s4
    v1 = s0 & s7;                                               // 0x006c6344: and $v1, $s0, $s7
    s4 = (int64_t)v1 << 0x20;                                   // 0x006c6348: dsll32 $s4, $v1, 0
    s0 = (uint64_t)s0 >> 0x20;                                  // 0x006c634c: dsrl32 $s0, $s0, 0
    v1 = 0 | 0x8000;                                            // 0x006c6350: ori $v1, $zero, 0x8000
    v1 = v1 << 0x11;  // 64-bit                                 // 0x006c6354: dsll $v1, $v1, 0x11
    s1 = s1 + s4;  // 64-bit                                    // 0x006c6358: daddu $s1, $s1, $s4
    s2 = s1 + s5;  // 64-bit                                    // 0x006c635c: daddu $s2, $s1, $s5
    a0 = v0 + v1;  // 64-bit                                    // 0x006c6360: daddu $a0, $v0, $v1
    v1 = ((unsigned)s2 < (unsigned)s5) ? 1 : 0;                 // 0x006c6364: sltu $v1, $s2, $s5
    if (a1 == 0) a0 = v0;                                       // 0x006c6368: movz $a0, $v0, $a1
    s5 = *(int64_t*)((fp) + 0x18);                              // 0x006c636c: ld $s5, 0x18($fp)
    s0 = s0 & s7;                                               // 0x006c6370: and $s0, $s0, $s7
    a0 = a0 + s0;  // 64-bit                                    // 0x006c6374: daddu $a0, $a0, $s0
    s1 = ((unsigned)s1 < (unsigned)s4) ? 1 : 0;                 // 0x006c6378: sltu $s1, $s1, $s4
    s2 = s2 + s5;  // 64-bit                                    // 0x006c637c: daddu $s2, $s2, $s5
    a0 = a0 + s1;  // 64-bit                                    // 0x006c6380: daddu $a0, $a0, $s1
    s3 = a0 + v1;  // 64-bit                                    // 0x006c6384: daddu $s3, $a0, $v1
    v0 = ((unsigned)s2 < (unsigned)s5) ? 1 : 0;                 // 0x006c6388: sltu $v0, $s2, $s5
    s5 = s3 + v0;  // 64-bit                                    // 0x006c638c: daddu $s5, $s3, $v0
    if (s6 == 0) goto label_0x6c6458;                           // 0x006c6390: beqz $s6, 0x6c6458
    *(uint64_t*)((fp) + 0x18) = s2;                             // 0x006c6394: sd $s2, 0x18($fp)
    v0 = *(int32_t*)(sp);                                       // 0x006c6398: lw $v0, 0($sp)
    fp = fp + 0x20;                                             // 0x006c639c: addiu $fp, $fp, 0x20
    v0 = v0 + 0x20;                                             // 0x006c63a0: addiu $v0, $v0, 0x20
    *(uint32_t*)(sp) = v0;                                      // 0x006c63a4: sw $v0, 0($sp)
label_0x6c63a8:
    v1 = *(int32_t*)(sp);                                       // 0x006c63a8: lw $v1, 0($sp)
    s6 = s6 + -1;                                               // 0x006c63ac: addiu $s6, $s6, -1
    a0 = *(int64_t*)((sp) + 0x10);                              // 0x006c63b0: ld $a0, 0x10($sp)
    s3 = *(int64_t*)(v1);                                       // 0x006c63b4: ld $s3, 0($v1)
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
    s5 = *(int64_t*)(fp);                                       // 0x006c642c: ld $s5, 0($fp)
    s0 = s0 & s7;                                               // 0x006c6430: and $s0, $s0, $s7
    a0 = a0 + s0;  // 64-bit                                    // 0x006c6434: daddu $a0, $a0, $s0
    s1 = ((unsigned)s1 < (unsigned)s4) ? 1 : 0;                 // 0x006c6438: sltu $s1, $s1, $s4
    s2 = s2 + s5;  // 64-bit                                    // 0x006c643c: daddu $s2, $s2, $s5
    a0 = a0 + s1;  // 64-bit                                    // 0x006c6440: daddu $a0, $a0, $s1
    s3 = a0 + v1;  // 64-bit                                    // 0x006c6444: daddu $s3, $a0, $v1
    v0 = ((unsigned)s2 < (unsigned)s5) ? 1 : 0;                 // 0x006c6448: sltu $v0, $s2, $s5
    s5 = s3 + v0;  // 64-bit                                    // 0x006c644c: daddu $s5, $s3, $v0
    if (s6 != 0) goto label_0x6c6188;                           // 0x006c6450: bnez $s6, 0x6c6188
    *(uint64_t*)(fp) = s2;                                      // 0x006c6454: sd $s2, 0($fp)
label_0x6c6458:
    v0 = s5;                                                    // 0x006c6458: move $v0, $s5
label_0x6c645c:
    ra = *(int64_t*)((sp) + 0xb0);                              // 0x006c645c: ld $ra, 0xb0($sp)
    fp = *(int64_t*)((sp) + 0xa0);                              // 0x006c6460: ld $fp, 0xa0($sp)
    s7 = *(int64_t*)((sp) + 0x90);                              // 0x006c6464: ld $s7, 0x90($sp)
    s6 = *(int64_t*)((sp) + 0x80);                              // 0x006c6468: ld $s6, 0x80($sp)
    s5 = *(int64_t*)((sp) + 0x70);                              // 0x006c646c: ld $s5, 0x70($sp)
    s4 = *(int64_t*)((sp) + 0x60);                              // 0x006c6470: ld $s4, 0x60($sp)
    s3 = *(int64_t*)((sp) + 0x50);                              // 0x006c6474: ld $s3, 0x50($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006c6478: ld $s2, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x30);                              // 0x006c647c: ld $s1, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006c6480: ld $s0, 0x20($sp)
    return;                                                     // 0x006c6484: jr $ra
    sp = sp + 0xc0;                                             // 0x006c6488: addiu $sp, $sp, 0xc0
}