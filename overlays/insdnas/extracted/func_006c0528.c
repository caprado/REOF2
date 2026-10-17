void func_006c0528() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006c0528: addiu $sp, $sp, -0x60
    v1 = a1;                                                    // 0x006c052c: move $v1, $a1
    *(uint64_t*)((sp) + 0x40) = s6;                             // 0x006c0530: sd $s6, 0x40($sp)
    s6 = a0;                                                    // 0x006c0534: move $s6, $a0
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006c0538: sd $s1, 0x18($sp)
    s1 = (uint64_t)s6 >> 0x20;                                  // 0x006c053c: dsrl32 $s1, $s6, 0
    a2 = (uint64_t)a2 >> 0x20;                                  // 0x006c0540: dsrl32 $a2, $a2, 0
    v0 = (int64_t)v1 << 0x20;                                   // 0x006c0544: dsll32 $v0, $v1, 0
    a0 = v1;                                                    // 0x006c0548: move $a0, $v1
    v0 = v0 | a2;                                               // 0x006c054c: or $v0, $v0, $a2
    a1 = s1;                                                    // 0x006c0550: move $a1, $s1
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006c0554: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c0558: sd $s2, 0x20($sp)
    s0 = 0xffff << 16;                                          // 0x006c055c: lui $s0, 0xffff
    s0 = (uint64_t)s0 >> 0x20;                                  // 0x006c0560: dsrl32 $s0, $s0, 0
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x006c0564: sd $s3, 0x28($sp)
    s3 = s6 & s0;                                               // 0x006c0568: and $s3, $s6, $s0
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x006c056c: sd $s4, 0x30($sp)
    *(uint64_t*)((sp) + 0x38) = s5;                             // 0x006c0570: sd $s5, 0x38($sp)
    *(uint64_t*)((sp) + 0x48) = s7;                             // 0x006c0574: sd $s7, 0x48($sp)
    *(uint64_t*)((sp) + 0x50) = fp;                             // 0x006c0578: sd $fp, 0x50($sp)
    fp = (uint64_t)v1 >> 0x20;                                  // 0x006c057c: dsrl32 $fp, $v1, 0
    *(uint64_t*)((sp) + 0x58) = ra;                             // 0x006c0580: sd $ra, 0x58($sp)
    *(uint64_t*)((sp) + 8) = v0;                                // 0x006c0584: sd $v0, 8($sp)
    *(uint32_t*)(sp) = a3;                                      // 0x006c0588: sw $a3, 0($sp)
    func_001104e8();  // 1104e8                                 // 0x006c058c: jal 0x1104e8
    *(uint32_t*)((sp) + 4) = t0;                                // 0x006c0590: sw $t0, 4($sp)
    s7 = v0;                                                    // 0x006c0594: move $s7, $v0
    a1 = s3;                                                    // 0x006c0598: move $a1, $s3
    s0 = s7 & s0;                                               // 0x006c059c: and $s0, $s7, $s0
    s2 = (uint64_t)s7 >> 0x20;                                  // 0x006c05a0: dsrl32 $s2, $s7, 0
    func_0010f748();  // 10f748                                 // 0x006c05a4: jal 0x10f748
    a0 = s0;                                                    // 0x006c05a8: move $a0, $s0
    a0 = s2;                                                    // 0x006c05ac: move $a0, $s2
    a1 = s1;                                                    // 0x006c05b0: move $a1, $s1
    func_0010f748();  // 10f748                                 // 0x006c05b4: jal 0x10f748
    s4 = v0;                                                    // 0x006c05b8: move $s4, $v0
    a0 = s0;                                                    // 0x006c05bc: move $a0, $s0
    a1 = s1;                                                    // 0x006c05c0: move $a1, $s1
    func_0010f748();  // 10f748                                 // 0x006c05c4: jal 0x10f748
    s5 = v0;                                                    // 0x006c05c8: move $s5, $v0
    a0 = s3;                                                    // 0x006c05cc: move $a0, $s3
    a1 = s2;                                                    // 0x006c05d0: move $a1, $s2
    func_0010f748();  // 10f748                                 // 0x006c05d4: jal 0x10f748
    s0 = v0;                                                    // 0x006c05d8: move $s0, $v0
    a0 = s0 + v0;  // 64-bit                                    // 0x006c05dc: daddu $a0, $s0, $v0
    s0 = ((unsigned)a0 < (unsigned)s0) ? 1 : 0;                 // 0x006c05e0: sltu $s0, $a0, $s0
    if (s0 == 0) goto label_0x6c05f8;                           // 0x006c05e4: beqz $s0, 0x6c05f8
    v1 = (uint64_t)a0 >> 0x20;                                  // 0x006c05e8: dsrl32 $v1, $a0, 0
    v0 = 0 | 0x8000;                                            // 0x006c05ec: ori $v0, $zero, 0x8000
    v0 = v0 << 0x11;  // 64-bit                                 // 0x006c05f0: dsll $v0, $v0, 0x11
    s5 = s5 + v0;  // 64-bit                                    // 0x006c05f4: daddu $s5, $s5, $v0
label_0x6c05f8:
    a0 = (int64_t)a0 << 0x20;                                   // 0x006c05f8: dsll32 $a0, $a0, 0
    s4 = s4 + a0;  // 64-bit                                    // 0x006c05fc: daddu $s4, $s4, $a0
    s5 = s5 + v1;  // 64-bit                                    // 0x006c0600: daddu $s5, $s5, $v1
    v0 = ((unsigned)s4 < (unsigned)a0) ? 1 : 0;                 // 0x006c0604: sltu $v0, $s4, $a0
    s5 = s5 + v0;  // 64-bit                                    // 0x006c0608: daddu $s5, $s5, $v0
    a0 = ((unsigned)fp < (unsigned)s5) ? 1 : 0;                 // 0x006c060c: sltu $a0, $fp, $s5
    if (a0 != 0) goto label_0x6c0638;                           // 0x006c0610: bnez $a0, 0x6c0638
    v0 = ((unsigned)s4 < (unsigned)s6) ? 1 : 0;                 // 0x006c0614: sltu $v0, $s4, $s6
    v0 = *(int64_t*)((sp) + 8);                                 // 0x006c0618: ld $v0, 8($sp)
    if (s5 != fp) goto label_0x6c0678;                          // 0x006c061c: bne $s5, $fp, 0x6c0678
    v1 = ((unsigned)v0 < (unsigned)s4) ? 1 : 0;                 // 0x006c0620: sltu $v1, $v0, $s4
    v0 = v1;                                                    // 0x006c0624: move $v0, $v1
    if (v0 == 0) goto label_0x6c0690;                           // 0x006c0628: beqz $v0, 0x6c0690
    v1 = *(int64_t*)((sp) + 8);                                 // 0x006c062c: ld $v1, 8($sp)
    v0 = ((unsigned)s4 < (unsigned)s6) ? 1 : 0;                 // 0x006c0630: sltu $v0, $s4, $s6
    /* nop */                                                   // 0x006c0634: nop 
label_0x6c0638:
    if (v0 != 0) goto label_0x6c0648;                           // 0x006c0638: bnez $v0, 0x6c0648
    s7 = s7 + -1;                                               // 0x006c063c: daddiu $s7, $s7, -1
    goto label_0x6c065c;                                        // 0x006c0640: b 0x6c065c
    s4 = s4 - s6;  // 64-bit                                    // 0x006c0644: dsubu $s4, $s4, $s6
label_0x6c0648:
    v0 = s6 - s4;  // 64-bit                                    // 0x006c0648: dsubu $v0, $s6, $s4
    s5 = s5 + -1;                                               // 0x006c064c: daddiu $s5, $s5, -1
    v0 = ~v0;                                                   // 0x006c0650: not $v0, $v0
    a0 = ((unsigned)fp < (unsigned)s5) ? 1 : 0;                 // 0x006c0654: sltu $a0, $fp, $s5
    s4 = v0 + 1;                                                // 0x006c0658: daddiu $s4, $v0, 1
label_0x6c065c:
    if (a0 != 0) goto label_0x6c0638;                           // 0x006c065c: bnez $a0, 0x6c0638
    v0 = ((unsigned)s4 < (unsigned)s6) ? 1 : 0;                 // 0x006c0660: sltu $v0, $s4, $s6
    v0 = *(int64_t*)((sp) + 8);                                 // 0x006c0664: ld $v0, 8($sp)
    if (s5 != fp) goto label_0x6c0678;                          // 0x006c0668: bne $s5, $fp, 0x6c0678
    v1 = ((unsigned)v0 < (unsigned)s4) ? 1 : 0;                 // 0x006c066c: sltu $v1, $v0, $s4
    if (v1 != 0) { v0 = ((unsigned)s4 < (unsigned)s6) ? 1 : 0; goto label_0x6c0638; }  // 0x006c0670: bnezl $v1, 0x6c0638
    /* (delay slot executed only when the branch above is taken) */  // 0x006c0674: sltu $v0, $s4, $s6
label_0x6c0678:
    a0 = *(int64_t*)((sp) + 8);                                 // 0x006c0678: ld $a0, 8($sp)
    v0 = s4 - a0;  // 64-bit                                    // 0x006c067c: dsubu $v0, $s4, $a0
    v0 = ~v0;                                                   // 0x006c0680: not $v0, $v0
    if (v1 != 0) goto label_0x6c0694;                           // 0x006c0684: bnez $v1, 0x6c0694
    v0 = v0 + 1;                                                // 0x006c0688: daddiu $v0, $v0, 1
    v1 = *(int64_t*)((sp) + 8);                                 // 0x006c068c: ld $v1, 8($sp)
label_0x6c0690:
    v0 = v1 - s4;  // 64-bit                                    // 0x006c0690: dsubu $v0, $v1, $s4
label_0x6c0694:
    a0 = *(int32_t*)((sp) + 4);                                 // 0x006c0694: lw $a0, 4($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006c0698: ld $s0, 0x10($sp)
    *(uint64_t*)(a0) = v0;                                      // 0x006c069c: sd $v0, 0($a0)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006c06a0: ld $s1, 0x18($sp)
    v0 = *(int32_t*)(sp);                                       // 0x006c06a4: lw $v0, 0($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c06a8: ld $s2, 0x20($sp)
    *(uint64_t*)(v0) = s7;                                      // 0x006c06ac: sd $s7, 0($v0)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x006c06b0: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x006c06b4: ld $s4, 0x30($sp)
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x006c06b8: ld $s5, 0x38($sp)
    s6 = *(int64_t*)((sp) + 0x40);                              // 0x006c06bc: ld $s6, 0x40($sp)
    s7 = *(int64_t*)((sp) + 0x48);                              // 0x006c06c0: ld $s7, 0x48($sp)
    fp = *(int64_t*)((sp) + 0x50);                              // 0x006c06c4: ld $fp, 0x50($sp)
    ra = *(int64_t*)((sp) + 0x58);                              // 0x006c06c8: ld $ra, 0x58($sp)
    return;                                                     // 0x006c06cc: jr $ra
    sp = sp + 0x60;                                             // 0x006c06d0: addiu $sp, $sp, 0x60
}