void func_006c67f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x006c67f8: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006c67fc: sd $s6, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006c6800: sd $s5, 0x50($sp)
    s6 = a1;                                                    // 0x006c6804: move $s6, $a1
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c6808: sd $s3, 0x30($sp)
    s5 = a2;                                                    // 0x006c680c: move $s5, $a2
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x006c6810: sd $ra, 0x80($sp)
    s3 = a0;                                                    // 0x006c6814: move $s3, $a0
    *(uint64_t*)((sp) + 0x70) = s7;                             // 0x006c6818: sd $s7, 0x70($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006c681c: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c6820: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c6824: sd $s1, 0x10($sp)
    if (s5 <= 0) goto label_0x6c69f8;                           // 0x006c6828: blez $s5, 0x6c69f8
    *(uint64_t*)(sp) = s0;                                      // 0x006c682c: sd $s0, 0($sp)
    s4 = 0xffff << 16;                                          // 0x006c6830: lui $s4, 0xffff
    s4 = (uint64_t)s4 >> 0x20;                                  // 0x006c6834: dsrl32 $s4, $s4, 0
    goto label_0x6c698c;                                        // 0x006c6838: b 0x6c698c
    s7 = 0x8000 << 16;                                          // 0x006c683c: lui $s7, 0x8000
label_0x6c6840:
    s1 = *(int64_t*)((s6) + 8);                                 // 0x006c6840: ld $s1, 8($s6)
    s2 = s1 & s4;                                               // 0x006c6844: and $s2, $s1, $s4
    v0 = (uint64_t)s1 >> 0x20;                                  // 0x006c6848: dsrl32 $v0, $s1, 0
    s1 = v0 & s4;                                               // 0x006c684c: and $s1, $v0, $s4
    a0 = s2;                                                    // 0x006c6850: move $a0, $s2
    func_0010f748();  // 10f748                                 // 0x006c6854: jal 0x10f748
    a1 = s1;                                                    // 0x006c6858: move $a1, $s1
    a0 = s2;                                                    // 0x006c685c: move $a0, $s2
    s0 = v0;                                                    // 0x006c6860: move $s0, $v0
    func_0010f748();  // 10f748                                 // 0x006c6864: jal 0x10f748
    a1 = a0;                                                    // 0x006c6868: move $a1, $a0
    a0 = s1;                                                    // 0x006c686c: move $a0, $s1
    s1 = v0;                                                    // 0x006c6870: move $s1, $v0
    func_0010f748();  // 10f748                                 // 0x006c6874: jal 0x10f748
    a1 = a0;                                                    // 0x006c6878: move $a1, $a0
    v1 = s0 & s4;                                               // 0x006c687c: and $v1, $s0, $s4
    v1 = (int64_t)v1 << 0x21;                                   // 0x006c6880: dsll32 $v1, $v1, 1
    s0 = s0 & s7;                                               // 0x006c6884: and $s0, $s0, $s7
    s2 = s1 + v1;  // 64-bit                                    // 0x006c6888: daddu $s2, $s1, $v1
    s0 = (unsigned)s0 >> 0x1f;  // 64-bit                       // 0x006c688c: dsrl $s0, $s0, 0x1f
    s1 = v0 + s0;  // 64-bit                                    // 0x006c6890: daddu $s1, $v0, $s0
    v1 = ((unsigned)s2 < (unsigned)v1) ? 1 : 0;                 // 0x006c6894: sltu $v1, $s2, $v1
    s1 = s1 + v1;  // 64-bit                                    // 0x006c6898: daddu $s1, $s1, $v1
    *(uint64_t*)((s3) + 0x10) = s2;                             // 0x006c689c: sd $s2, 0x10($s3)
    v0 = s5 + -2;                                               // 0x006c68a0: addiu $v0, $s5, -2
    if (v0 == 0) goto label_0x6c69f8;                           // 0x006c68a4: beqz $v0, 0x6c69f8
    *(uint64_t*)((s3) + 0x18) = s1;                             // 0x006c68a8: sd $s1, 0x18($s3)
    s1 = *(int64_t*)((s6) + 0x10);                              // 0x006c68ac: ld $s1, 0x10($s6)
    s2 = s1 & s4;                                               // 0x006c68b0: and $s2, $s1, $s4
    v0 = (uint64_t)s1 >> 0x20;                                  // 0x006c68b4: dsrl32 $v0, $s1, 0
    s1 = v0 & s4;                                               // 0x006c68b8: and $s1, $v0, $s4
    a0 = s2;                                                    // 0x006c68bc: move $a0, $s2
    func_0010f748();  // 10f748                                 // 0x006c68c0: jal 0x10f748
    a1 = s1;                                                    // 0x006c68c4: move $a1, $s1
    a0 = s2;                                                    // 0x006c68c8: move $a0, $s2
    s0 = v0;                                                    // 0x006c68cc: move $s0, $v0
    func_0010f748();  // 10f748                                 // 0x006c68d0: jal 0x10f748
    a1 = a0;                                                    // 0x006c68d4: move $a1, $a0
    a0 = s1;                                                    // 0x006c68d8: move $a0, $s1
    s1 = v0;                                                    // 0x006c68dc: move $s1, $v0
    func_0010f748();  // 10f748                                 // 0x006c68e0: jal 0x10f748
    a1 = a0;                                                    // 0x006c68e4: move $a1, $a0
    v1 = s0 & s4;                                               // 0x006c68e8: and $v1, $s0, $s4
    v1 = (int64_t)v1 << 0x21;                                   // 0x006c68ec: dsll32 $v1, $v1, 1
    s0 = s0 & s7;                                               // 0x006c68f0: and $s0, $s0, $s7
    s2 = s1 + v1;  // 64-bit                                    // 0x006c68f4: daddu $s2, $s1, $v1
    s0 = (unsigned)s0 >> 0x1f;  // 64-bit                       // 0x006c68f8: dsrl $s0, $s0, 0x1f
    s1 = v0 + s0;  // 64-bit                                    // 0x006c68fc: daddu $s1, $v0, $s0
    v1 = ((unsigned)s2 < (unsigned)v1) ? 1 : 0;                 // 0x006c6900: sltu $v1, $s2, $v1
    s1 = s1 + v1;  // 64-bit                                    // 0x006c6904: daddu $s1, $s1, $v1
    *(uint64_t*)((s3) + 0x20) = s2;                             // 0x006c6908: sd $s2, 0x20($s3)
    v0 = s5 + -3;                                               // 0x006c690c: addiu $v0, $s5, -3
    if (v0 == 0) goto label_0x6c69f8;                           // 0x006c6910: beqz $v0, 0x6c69f8
    *(uint64_t*)((s3) + 0x28) = s1;                             // 0x006c6914: sd $s1, 0x28($s3)
    s1 = *(int64_t*)((s6) + 0x18);                              // 0x006c6918: ld $s1, 0x18($s6)
    s5 = s5 + -4;                                               // 0x006c691c: addiu $s5, $s5, -4
    s2 = s1 & s4;                                               // 0x006c6920: and $s2, $s1, $s4
    v0 = (uint64_t)s1 >> 0x20;                                  // 0x006c6924: dsrl32 $v0, $s1, 0
    s1 = v0 & s4;                                               // 0x006c6928: and $s1, $v0, $s4
    a0 = s2;                                                    // 0x006c692c: move $a0, $s2
    func_0010f748();  // 10f748                                 // 0x006c6930: jal 0x10f748
    a1 = s1;                                                    // 0x006c6934: move $a1, $s1
    a0 = s2;                                                    // 0x006c6938: move $a0, $s2
    s0 = v0;                                                    // 0x006c693c: move $s0, $v0
    func_0010f748();  // 10f748                                 // 0x006c6940: jal 0x10f748
    a1 = a0;                                                    // 0x006c6944: move $a1, $a0
    a0 = s1;                                                    // 0x006c6948: move $a0, $s1
    s1 = v0;                                                    // 0x006c694c: move $s1, $v0
    func_0010f748();  // 10f748                                 // 0x006c6950: jal 0x10f748
    a1 = a0;                                                    // 0x006c6954: move $a1, $a0
    v1 = s0 & s4;                                               // 0x006c6958: and $v1, $s0, $s4
    v1 = (int64_t)v1 << 0x21;                                   // 0x006c695c: dsll32 $v1, $v1, 1
    s0 = s0 & s7;                                               // 0x006c6960: and $s0, $s0, $s7
    s2 = s1 + v1;  // 64-bit                                    // 0x006c6964: daddu $s2, $s1, $v1
    s0 = (unsigned)s0 >> 0x1f;  // 64-bit                       // 0x006c6968: dsrl $s0, $s0, 0x1f
    s1 = v0 + s0;  // 64-bit                                    // 0x006c696c: daddu $s1, $v0, $s0
    v1 = ((unsigned)s2 < (unsigned)v1) ? 1 : 0;                 // 0x006c6970: sltu $v1, $s2, $v1
    s1 = s1 + v1;  // 64-bit                                    // 0x006c6974: daddu $s1, $s1, $v1
    *(uint64_t*)((s3) + 0x30) = s2;                             // 0x006c6978: sd $s2, 0x30($s3)
    if (s5 == 0) goto label_0x6c69f8;                           // 0x006c697c: beqz $s5, 0x6c69f8
    *(uint64_t*)((s3) + 0x38) = s1;                             // 0x006c6980: sd $s1, 0x38($s3)
    s6 = s6 + 0x20;                                             // 0x006c6984: addiu $s6, $s6, 0x20
    s3 = s3 + 0x40;                                             // 0x006c6988: addiu $s3, $s3, 0x40
label_0x6c698c:
    s1 = *(int64_t*)(s6);                                       // 0x006c698c: ld $s1, 0($s6)
    s2 = s1 & s4;                                               // 0x006c6990: and $s2, $s1, $s4
    v0 = (uint64_t)s1 >> 0x20;                                  // 0x006c6994: dsrl32 $v0, $s1, 0
    s1 = v0 & s4;                                               // 0x006c6998: and $s1, $v0, $s4
    a0 = s2;                                                    // 0x006c699c: move $a0, $s2
    func_0010f748();  // 10f748                                 // 0x006c69a0: jal 0x10f748
    a1 = s1;                                                    // 0x006c69a4: move $a1, $s1
    a0 = s2;                                                    // 0x006c69a8: move $a0, $s2
    s0 = v0;                                                    // 0x006c69ac: move $s0, $v0
    func_0010f748();  // 10f748                                 // 0x006c69b0: jal 0x10f748
    a1 = a0;                                                    // 0x006c69b4: move $a1, $a0
    a0 = s1;                                                    // 0x006c69b8: move $a0, $s1
    s1 = v0;                                                    // 0x006c69bc: move $s1, $v0
    func_0010f748();  // 10f748                                 // 0x006c69c0: jal 0x10f748
    a1 = a0;                                                    // 0x006c69c4: move $a1, $a0
    v1 = s0 & s4;                                               // 0x006c69c8: and $v1, $s0, $s4
    v1 = (int64_t)v1 << 0x21;                                   // 0x006c69cc: dsll32 $v1, $v1, 1
    s0 = s0 & s7;                                               // 0x006c69d0: and $s0, $s0, $s7
    s2 = s1 + v1;  // 64-bit                                    // 0x006c69d4: daddu $s2, $s1, $v1
    s0 = (unsigned)s0 >> 0x1f;  // 64-bit                       // 0x006c69d8: dsrl $s0, $s0, 0x1f
    s1 = v0 + s0;  // 64-bit                                    // 0x006c69dc: daddu $s1, $v0, $s0
    v1 = ((unsigned)s2 < (unsigned)v1) ? 1 : 0;                 // 0x006c69e0: sltu $v1, $s2, $v1
    s1 = s1 + v1;  // 64-bit                                    // 0x006c69e4: daddu $s1, $s1, $v1
    *(uint64_t*)(s3) = s2;                                      // 0x006c69e8: sd $s2, 0($s3)
    v0 = s5 + -1;                                               // 0x006c69ec: addiu $v0, $s5, -1
    if (v0 != 0) goto label_0x6c6840;                           // 0x006c69f0: bnez $v0, 0x6c6840
    *(uint64_t*)((s3) + 8) = s1;                                // 0x006c69f4: sd $s1, 8($s3)
label_0x6c69f8:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006c69f8: ld $ra, 0x80($sp)
    s7 = *(int64_t*)((sp) + 0x70);                              // 0x006c69fc: ld $s7, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006c6a00: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006c6a04: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006c6a08: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c6a0c: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c6a10: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c6a14: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c6a18: ld $s0, 0($sp)
    return;                                                     // 0x006c6a1c: jr $ra
    sp = sp + 0x90;                                             // 0x006c6a20: addiu $sp, $sp, 0x90
}