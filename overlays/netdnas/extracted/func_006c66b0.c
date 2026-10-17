void func_006c66b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x006c66b0: addiu $sp, $sp, -0xb0
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006c66b4: sd $s5, 0x60($sp)
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x006c66b8: sd $ra, 0xa0($sp)
    s5 = a2;                                                    // 0x006c66bc: move $s5, $a2
    *(uint64_t*)((sp) + 0x90) = fp;                             // 0x006c66c0: sd $fp, 0x90($sp)
    *(uint64_t*)((sp) + 0x80) = s7;                             // 0x006c66c4: sd $s7, 0x80($sp)
    *(uint64_t*)((sp) + 0x70) = s6;                             // 0x006c66c8: sd $s6, 0x70($sp)
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006c66cc: sd $s4, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006c66d0: sd $s3, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006c66d4: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006c66d8: sd $s1, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006c66dc: sd $s0, 0x10($sp)
    *(uint32_t*)(sp) = a0;                                      // 0x006c66e0: sw $a0, 0($sp)
    *(uint32_t*)((sp) + 4) = a1;                                // 0x006c66e4: sw $a1, 4($sp)
    *(uint64_t*)((sp) + 8) = 0;                                 // 0x006c66e8: sd $zero, 8($sp)
    if (s5 <= 0) goto label_0x6c69e4;                           // 0x006c66ec: blez $s5, 0x6c69e4
    v0 = 0;                                                     // 0x006c66f0: move $v0, $zero
    v0 = 0xffff << 16;                                          // 0x006c66f4: lui $v0, 0xffff
    v0 = (uint64_t)v0 >> 0x20;                                  // 0x006c66f8: dsrl32 $v0, $v0, 0
    v1 = (uint64_t)a3 >> 0x20;                                  // 0x006c66fc: dsrl32 $v1, $a3, 0
    fp = v1 & v0;                                               // 0x006c6700: and $fp, $v1, $v0
    s6 = 0xffff << 16;                                          // 0x006c6704: lui $s6, 0xffff
    s6 = (uint64_t)s6 >> 0x20;                                  // 0x006c6708: dsrl32 $s6, $s6, 0
    goto label_0x6c6934;                                        // 0x006c670c: b 0x6c6934
    s7 = a3 & v0;                                               // 0x006c6710: and $s7, $a3, $v0
    /* nop */                                                   // 0x006c6714: nop 
label_0x6c6718:
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006c6718: lw $v0, 4($sp)
    a0 = fp;                                                    // 0x006c671c: move $a0, $fp
    s5 = s5 + -1;                                               // 0x006c6720: addiu $s5, $s5, -1
    s4 = *(int64_t*)((v0) + 8);                                 // 0x006c6724: ld $s4, 8($v0)
    s2 = s4 & s6;                                               // 0x006c6728: and $s2, $s4, $s6
    v0 = (uint64_t)s4 >> 0x20;                                  // 0x006c672c: dsrl32 $v0, $s4, 0
    s4 = v0 & s6;                                               // 0x006c6730: and $s4, $v0, $s6
    func_0010f748();  // 10f748                                 // 0x006c6734: jal 0x10f748
    a1 = s2;                                                    // 0x006c6738: move $a1, $s2
    s0 = v0;                                                    // 0x006c673c: move $s0, $v0
    a0 = s2;                                                    // 0x006c6740: move $a0, $s2
    func_0010f748();  // 10f748                                 // 0x006c6744: jal 0x10f748
    a1 = s7;                                                    // 0x006c6748: move $a1, $s7
    s1 = v0;                                                    // 0x006c674c: move $s1, $v0
    a0 = s7;                                                    // 0x006c6750: move $a0, $s7
    func_0010f748();  // 10f748                                 // 0x006c6754: jal 0x10f748
    a1 = s4;                                                    // 0x006c6758: move $a1, $s4
    s3 = v0;                                                    // 0x006c675c: move $s3, $v0
    a0 = s4;                                                    // 0x006c6760: move $a0, $s4
    a1 = fp;                                                    // 0x006c6764: move $a1, $fp
    func_0010f748();  // 10f748                                 // 0x006c6768: jal 0x10f748
    s0 = s0 + s3;  // 64-bit                                    // 0x006c676c: daddu $s0, $s0, $s3
    a1 = ((unsigned)s0 < (unsigned)s3) ? 1 : 0;                 // 0x006c6770: sltu $a1, $s0, $s3
    v1 = s0 & s6;                                               // 0x006c6774: and $v1, $s0, $s6
    s3 = (int64_t)v1 << 0x20;                                   // 0x006c6778: dsll32 $s3, $v1, 0
    s0 = (uint64_t)s0 >> 0x20;                                  // 0x006c677c: dsrl32 $s0, $s0, 0
    v1 = 0 | 0x8000;                                            // 0x006c6780: ori $v1, $zero, 0x8000
    v1 = v1 << 0x11;  // 64-bit                                 // 0x006c6784: dsll $v1, $v1, 0x11
    s1 = s1 + s3;  // 64-bit                                    // 0x006c6788: daddu $s1, $s1, $s3
    a0 = v0 + v1;  // 64-bit                                    // 0x006c678c: daddu $a0, $v0, $v1
    s0 = s0 & s6;                                               // 0x006c6790: and $s0, $s0, $s6
    if (a1 == 0) a0 = v0;                                       // 0x006c6794: movz $a0, $v0, $a1
    v1 = *(int32_t*)(sp);                                       // 0x006c6798: lw $v1, 0($sp)
    v0 = *(int64_t*)((sp) + 8);                                 // 0x006c679c: ld $v0, 8($sp)
    a0 = a0 + s0;  // 64-bit                                    // 0x006c67a0: daddu $a0, $a0, $s0
    s2 = s1 + v0;  // 64-bit                                    // 0x006c67a4: daddu $s2, $s1, $v0
    s1 = ((unsigned)s1 < (unsigned)s3) ? 1 : 0;                 // 0x006c67a8: sltu $s1, $s1, $s3
    v0 = ((unsigned)s2 < (unsigned)v0) ? 1 : 0;                 // 0x006c67ac: sltu $v0, $s2, $v0
    a0 = a0 + s1;  // 64-bit                                    // 0x006c67b0: daddu $a0, $a0, $s1
    *(uint64_t*)((v1) + 8) = s2;                                // 0x006c67b4: sd $s2, 8($v1)
    a0 = a0 + v0;  // 64-bit                                    // 0x006c67b8: daddu $a0, $a0, $v0
    if (s5 == 0) goto label_0x6c69e0;                           // 0x006c67bc: beqz $s5, 0x6c69e0
    *(uint64_t*)((sp) + 8) = a0;                                // 0x006c67c0: sd $a0, 8($sp)
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006c67c4: lw $v0, 4($sp)
    a0 = fp;                                                    // 0x006c67c8: move $a0, $fp
    s5 = s5 + -1;                                               // 0x006c67cc: addiu $s5, $s5, -1
    s4 = *(int64_t*)((v0) + 0x10);                              // 0x006c67d0: ld $s4, 0x10($v0)
    s2 = s4 & s6;                                               // 0x006c67d4: and $s2, $s4, $s6
    v0 = (uint64_t)s4 >> 0x20;                                  // 0x006c67d8: dsrl32 $v0, $s4, 0
    s4 = v0 & s6;                                               // 0x006c67dc: and $s4, $v0, $s6
    func_0010f748();  // 10f748                                 // 0x006c67e0: jal 0x10f748
    a1 = s2;                                                    // 0x006c67e4: move $a1, $s2
    s0 = v0;                                                    // 0x006c67e8: move $s0, $v0
    a0 = s2;                                                    // 0x006c67ec: move $a0, $s2
    func_0010f748();  // 10f748                                 // 0x006c67f0: jal 0x10f748
    a1 = s7;                                                    // 0x006c67f4: move $a1, $s7
    s1 = v0;                                                    // 0x006c67f8: move $s1, $v0
    a0 = s7;                                                    // 0x006c67fc: move $a0, $s7
    func_0010f748();  // 10f748                                 // 0x006c6800: jal 0x10f748
    a1 = s4;                                                    // 0x006c6804: move $a1, $s4
    s3 = v0;                                                    // 0x006c6808: move $s3, $v0
    a0 = s4;                                                    // 0x006c680c: move $a0, $s4
    a1 = fp;                                                    // 0x006c6810: move $a1, $fp
    func_0010f748();  // 10f748                                 // 0x006c6814: jal 0x10f748
    s0 = s0 + s3;  // 64-bit                                    // 0x006c6818: daddu $s0, $s0, $s3
    a1 = ((unsigned)s0 < (unsigned)s3) ? 1 : 0;                 // 0x006c681c: sltu $a1, $s0, $s3
    v1 = s0 & s6;                                               // 0x006c6820: and $v1, $s0, $s6
    s3 = (int64_t)v1 << 0x20;                                   // 0x006c6824: dsll32 $s3, $v1, 0
    s0 = (uint64_t)s0 >> 0x20;                                  // 0x006c6828: dsrl32 $s0, $s0, 0
    v1 = 0 | 0x8000;                                            // 0x006c682c: ori $v1, $zero, 0x8000
    v1 = v1 << 0x11;  // 64-bit                                 // 0x006c6830: dsll $v1, $v1, 0x11
    s1 = s1 + s3;  // 64-bit                                    // 0x006c6834: daddu $s1, $s1, $s3
    a0 = v0 + v1;  // 64-bit                                    // 0x006c6838: daddu $a0, $v0, $v1
    s0 = s0 & s6;                                               // 0x006c683c: and $s0, $s0, $s6
    if (a1 == 0) a0 = v0;                                       // 0x006c6840: movz $a0, $v0, $a1
    v1 = *(int32_t*)(sp);                                       // 0x006c6844: lw $v1, 0($sp)
    v0 = *(int64_t*)((sp) + 8);                                 // 0x006c6848: ld $v0, 8($sp)
    a0 = a0 + s0;  // 64-bit                                    // 0x006c684c: daddu $a0, $a0, $s0
    s2 = s1 + v0;  // 64-bit                                    // 0x006c6850: daddu $s2, $s1, $v0
    s1 = ((unsigned)s1 < (unsigned)s3) ? 1 : 0;                 // 0x006c6854: sltu $s1, $s1, $s3
    v0 = ((unsigned)s2 < (unsigned)v0) ? 1 : 0;                 // 0x006c6858: sltu $v0, $s2, $v0
    a0 = a0 + s1;  // 64-bit                                    // 0x006c685c: daddu $a0, $a0, $s1
    *(uint64_t*)((v1) + 0x10) = s2;                             // 0x006c6860: sd $s2, 0x10($v1)
    a0 = a0 + v0;  // 64-bit                                    // 0x006c6864: daddu $a0, $a0, $v0
    if (s5 == 0) goto label_0x6c69e0;                           // 0x006c6868: beqz $s5, 0x6c69e0
    *(uint64_t*)((sp) + 8) = a0;                                // 0x006c686c: sd $a0, 8($sp)
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006c6870: lw $v0, 4($sp)
    a0 = fp;                                                    // 0x006c6874: move $a0, $fp
    s5 = s5 + -1;                                               // 0x006c6878: addiu $s5, $s5, -1
    s4 = *(int64_t*)((v0) + 0x18);                              // 0x006c687c: ld $s4, 0x18($v0)
    s2 = s4 & s6;                                               // 0x006c6880: and $s2, $s4, $s6
    v0 = (uint64_t)s4 >> 0x20;                                  // 0x006c6884: dsrl32 $v0, $s4, 0
    s4 = v0 & s6;                                               // 0x006c6888: and $s4, $v0, $s6
    func_0010f748();  // 10f748                                 // 0x006c688c: jal 0x10f748
    a1 = s2;                                                    // 0x006c6890: move $a1, $s2
    s0 = v0;                                                    // 0x006c6894: move $s0, $v0
    a0 = s2;                                                    // 0x006c6898: move $a0, $s2
    func_0010f748();  // 10f748                                 // 0x006c689c: jal 0x10f748
    a1 = s7;                                                    // 0x006c68a0: move $a1, $s7
    s1 = v0;                                                    // 0x006c68a4: move $s1, $v0
    a0 = s7;                                                    // 0x006c68a8: move $a0, $s7
    func_0010f748();  // 10f748                                 // 0x006c68ac: jal 0x10f748
    a1 = s4;                                                    // 0x006c68b0: move $a1, $s4
    s3 = v0;                                                    // 0x006c68b4: move $s3, $v0
    a0 = s4;                                                    // 0x006c68b8: move $a0, $s4
    a1 = fp;                                                    // 0x006c68bc: move $a1, $fp
    func_0010f748();  // 10f748                                 // 0x006c68c0: jal 0x10f748
    s0 = s0 + s3;  // 64-bit                                    // 0x006c68c4: daddu $s0, $s0, $s3
    a1 = ((unsigned)s0 < (unsigned)s3) ? 1 : 0;                 // 0x006c68c8: sltu $a1, $s0, $s3
    v1 = s0 & s6;                                               // 0x006c68cc: and $v1, $s0, $s6
    s3 = (int64_t)v1 << 0x20;                                   // 0x006c68d0: dsll32 $s3, $v1, 0
    s0 = (uint64_t)s0 >> 0x20;                                  // 0x006c68d4: dsrl32 $s0, $s0, 0
    v1 = 0 | 0x8000;                                            // 0x006c68d8: ori $v1, $zero, 0x8000
    v1 = v1 << 0x11;  // 64-bit                                 // 0x006c68dc: dsll $v1, $v1, 0x11
    s1 = s1 + s3;  // 64-bit                                    // 0x006c68e0: daddu $s1, $s1, $s3
    a0 = v0 + v1;  // 64-bit                                    // 0x006c68e4: daddu $a0, $v0, $v1
    s0 = s0 & s6;                                               // 0x006c68e8: and $s0, $s0, $s6
    if (a1 == 0) a0 = v0;                                       // 0x006c68ec: movz $a0, $v0, $a1
    v1 = *(int32_t*)(sp);                                       // 0x006c68f0: lw $v1, 0($sp)
    v0 = *(int64_t*)((sp) + 8);                                 // 0x006c68f4: ld $v0, 8($sp)
    a0 = a0 + s0;  // 64-bit                                    // 0x006c68f8: daddu $a0, $a0, $s0
    s2 = s1 + v0;  // 64-bit                                    // 0x006c68fc: daddu $s2, $s1, $v0
    s1 = ((unsigned)s1 < (unsigned)s3) ? 1 : 0;                 // 0x006c6900: sltu $s1, $s1, $s3
    v0 = ((unsigned)s2 < (unsigned)v0) ? 1 : 0;                 // 0x006c6904: sltu $v0, $s2, $v0
    a0 = a0 + s1;  // 64-bit                                    // 0x006c6908: daddu $a0, $a0, $s1
    *(uint64_t*)((v1) + 0x18) = s2;                             // 0x006c690c: sd $s2, 0x18($v1)
    a0 = a0 + v0;  // 64-bit                                    // 0x006c6910: daddu $a0, $a0, $v0
    if (s5 == 0) goto label_0x6c69e0;                           // 0x006c6914: beqz $s5, 0x6c69e0
    *(uint64_t*)((sp) + 8) = a0;                                // 0x006c6918: sd $a0, 8($sp)
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006c691c: lw $v0, 4($sp)
    v1 = *(int32_t*)(sp);                                       // 0x006c6920: lw $v1, 0($sp)
    v0 = v0 + 0x20;                                             // 0x006c6924: addiu $v0, $v0, 0x20
    v1 = v1 + 0x20;                                             // 0x006c6928: addiu $v1, $v1, 0x20
    *(uint32_t*)((sp) + 4) = v0;                                // 0x006c692c: sw $v0, 4($sp)
    *(uint32_t*)(sp) = v1;                                      // 0x006c6930: sw $v1, 0($sp)
label_0x6c6934:
    v1 = *(int32_t*)((sp) + 4);                                 // 0x006c6934: lw $v1, 4($sp)
    a0 = fp;                                                    // 0x006c6938: move $a0, $fp
    s5 = s5 + -1;                                               // 0x006c693c: addiu $s5, $s5, -1
    s4 = *(int64_t*)(v1);                                       // 0x006c6940: ld $s4, 0($v1)
    s2 = s4 & s6;                                               // 0x006c6944: and $s2, $s4, $s6
    v0 = (uint64_t)s4 >> 0x20;                                  // 0x006c6948: dsrl32 $v0, $s4, 0
    s4 = v0 & s6;                                               // 0x006c694c: and $s4, $v0, $s6
    func_0010f748();  // 10f748                                 // 0x006c6950: jal 0x10f748
    a1 = s2;                                                    // 0x006c6954: move $a1, $s2
    s0 = v0;                                                    // 0x006c6958: move $s0, $v0
    a0 = s2;                                                    // 0x006c695c: move $a0, $s2
    func_0010f748();  // 10f748                                 // 0x006c6960: jal 0x10f748
    a1 = s7;                                                    // 0x006c6964: move $a1, $s7
    s1 = v0;                                                    // 0x006c6968: move $s1, $v0
    a0 = s7;                                                    // 0x006c696c: move $a0, $s7
    func_0010f748();  // 10f748                                 // 0x006c6970: jal 0x10f748
    a1 = s4;                                                    // 0x006c6974: move $a1, $s4
    s3 = v0;                                                    // 0x006c6978: move $s3, $v0
    a0 = s4;                                                    // 0x006c697c: move $a0, $s4
    a1 = fp;                                                    // 0x006c6980: move $a1, $fp
    func_0010f748();  // 10f748                                 // 0x006c6984: jal 0x10f748
    s0 = s0 + s3;  // 64-bit                                    // 0x006c6988: daddu $s0, $s0, $s3
    a1 = ((unsigned)s0 < (unsigned)s3) ? 1 : 0;                 // 0x006c698c: sltu $a1, $s0, $s3
    v1 = s0 & s6;                                               // 0x006c6990: and $v1, $s0, $s6
    s3 = (int64_t)v1 << 0x20;                                   // 0x006c6994: dsll32 $s3, $v1, 0
    s0 = (uint64_t)s0 >> 0x20;                                  // 0x006c6998: dsrl32 $s0, $s0, 0
    v1 = 0 | 0x8000;                                            // 0x006c699c: ori $v1, $zero, 0x8000
    v1 = v1 << 0x11;  // 64-bit                                 // 0x006c69a0: dsll $v1, $v1, 0x11
    s1 = s1 + s3;  // 64-bit                                    // 0x006c69a4: daddu $s1, $s1, $s3
    a0 = v0 + v1;  // 64-bit                                    // 0x006c69a8: daddu $a0, $v0, $v1
    s0 = s0 & s6;                                               // 0x006c69ac: and $s0, $s0, $s6
    if (a1 == 0) a0 = v0;                                       // 0x006c69b0: movz $a0, $v0, $a1
    v1 = *(int32_t*)(sp);                                       // 0x006c69b4: lw $v1, 0($sp)
    v0 = *(int64_t*)((sp) + 8);                                 // 0x006c69b8: ld $v0, 8($sp)
    a0 = a0 + s0;  // 64-bit                                    // 0x006c69bc: daddu $a0, $a0, $s0
    s2 = s1 + v0;  // 64-bit                                    // 0x006c69c0: daddu $s2, $s1, $v0
    s1 = ((unsigned)s1 < (unsigned)s3) ? 1 : 0;                 // 0x006c69c4: sltu $s1, $s1, $s3
    v0 = ((unsigned)s2 < (unsigned)v0) ? 1 : 0;                 // 0x006c69c8: sltu $v0, $s2, $v0
    a0 = a0 + s1;  // 64-bit                                    // 0x006c69cc: daddu $a0, $a0, $s1
    *(uint64_t*)(v1) = s2;                                      // 0x006c69d0: sd $s2, 0($v1)
    a0 = a0 + v0;  // 64-bit                                    // 0x006c69d4: daddu $a0, $a0, $v0
    if (s5 != 0) goto label_0x6c6718;                           // 0x006c69d8: bnez $s5, 0x6c6718
    *(uint64_t*)((sp) + 8) = a0;                                // 0x006c69dc: sd $a0, 8($sp)
label_0x6c69e0:
    v0 = *(int64_t*)((sp) + 8);                                 // 0x006c69e0: ld $v0, 8($sp)
label_0x6c69e4:
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x006c69e4: ld $ra, 0xa0($sp)
    fp = *(int64_t*)((sp) + 0x90);                              // 0x006c69e8: ld $fp, 0x90($sp)
    s7 = *(int64_t*)((sp) + 0x80);                              // 0x006c69ec: ld $s7, 0x80($sp)
    s6 = *(int64_t*)((sp) + 0x70);                              // 0x006c69f0: ld $s6, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006c69f4: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006c69f8: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006c69fc: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006c6a00: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006c6a04: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006c6a08: ld $s0, 0x10($sp)
    return;                                                     // 0x006c6a0c: jr $ra
    sp = sp + 0xb0;                                             // 0x006c6a10: addiu $sp, $sp, 0xb0
}