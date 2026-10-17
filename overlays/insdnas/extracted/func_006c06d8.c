void func_006c06d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006c06d8: addiu $sp, $sp, -0x50
    v0 = 0x107;                                                 // 0x006c06dc: addiu $v0, $zero, 0x107
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006c06e0: sd $s4, 0x20($sp)
    s4 = a1;                                                    // 0x006c06e4: move $s4, $a1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006c06e8: sd $s2, 0x10($sp)
    s2 = a2;                                                    // 0x006c06ec: move $s2, $a2
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x006c06f0: sd $s6, 0x30($sp)
    s6 = a0;                                                    // 0x006c06f4: move $s6, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006c06f8: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006c06fc: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006c0700: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006c0704: sd $s5, 0x28($sp)
    *(uint64_t*)((sp) + 0x38) = s7;                             // 0x006c0708: sd $s7, 0x38($sp)
    *(uint64_t*)((sp) + 0x40) = fp;                             // 0x006c070c: sd $fp, 0x40($sp)
    if (s4 == 0) goto label_0x6c0850;                           // 0x006c0710: beqz $s4, 0x6c0850
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x006c0714: sd $ra, 0x48($sp)
    s0 = -1;                                                    // 0x006c0718: addiu $s0, $zero, -1
    s0 = (int64_t)s0 << 0x20;                                   // 0x006c071c: dsll32 $s0, $s0, 0
    v0 = s4 & s0;                                               // 0x006c0720: and $v0, $s4, $s0
    if (v0 == 0) goto label_0x6c0758;                           // 0x006c0724: beqz $v0, 0x6c0758
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006c0728: ld $s1, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c072c: ld $s0, 0($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006c0730: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006c0734: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006c0738: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006c073c: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x006c0740: ld $s6, 0x30($sp)
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x006c0744: ld $s7, 0x38($sp)
    fp = *(int64_t*)((sp) + 0x40);                              // 0x006c0748: ld $fp, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x006c074c: ld $ra, 0x48($sp)
    return func_006c0880();  // Tail call                       // 0x006c0750: j 0x6c0880
    sp = sp + 0x50;                                             // 0x006c0754: addiu $sp, $sp, 0x50
label_0x6c0758:
    a0 = 0 | 0x8000;                                            // 0x006c0758: ori $a0, $zero, 0x8000
    func_00110a68();  // 110a68                                 // 0x006c075c: jal 0x110a68
    a0 = a0 << 0x11;  // 64-bit                                 // 0x006c0760: dsll $a0, $a0, 0x11
    v1 = *(int32_t*)((s6) + 8);                                 // 0x006c0764: lw $v1, 8($s6)
    s5 = v0;                                                    // 0x006c0768: move $s5, $v0
    v0 = *(int32_t*)((s6) + 4);                                 // 0x006c076c: lw $v0, 4($s6)
    a2 = 0xffff << 16;                                          // 0x006c0770: lui $a2, 0xffff
    a2 = (uint64_t)a2 >> 0x20;                                  // 0x006c0774: dsrl32 $a2, $a2, 0
    a1 = s4;                                                    // 0x006c0778: move $a1, $s4
    v0 = v0 << 3;                                               // 0x006c077c: sll $v0, $v0, 3
    v1 = v1 + v0;                                               // 0x006c0780: addu $v1, $v1, $v0
    v0 = *(int64_t*)((v1) + -8);                                // 0x006c0784: ld $v0, -8($v1)
    a0 = v0 & s0;                                               // 0x006c0788: and $a0, $v0, $s0
    s3 = v0 & a2;                                               // 0x006c078c: and $s3, $v0, $a2
    func_00110a68();  // 110a68                                 // 0x006c0790: jal 0x110a68
    a0 = (uint64_t)a0 >> 0x20;                                  // 0x006c0794: dsrl32 $a0, $a0, 0
    a1 = s5;                                                    // 0x006c0798: move $a1, $s5
    *(uint64_t*)(s2) = v0;                                      // 0x006c079c: sd $v0, 0($s2)
    func_0010f748();  // 10f748                                 // 0x006c07a0: jal 0x10f748
    a0 = v0;                                                    // 0x006c07a4: move $a0, $v0
    a1 = s4;                                                    // 0x006c07a8: move $a1, $s4
    v0 = v0 + s3;  // 64-bit                                    // 0x006c07ac: daddu $v0, $v0, $s3
    *(uint64_t*)(s2) = v0;                                      // 0x006c07b0: sd $v0, 0($s2)
    func_00110a68();  // 110a68                                 // 0x006c07b4: jal 0x110a68
    a0 = v0;                                                    // 0x006c07b8: move $a0, $v0
    *(uint64_t*)(s2) = v0;                                      // 0x006c07bc: sd $v0, 0($s2)
    v0 = *(int32_t*)((s6) + 4);                                 // 0x006c07c0: lw $v0, 4($s6)
    s1 = v0 + -2;                                               // 0x006c07c4: addiu $s1, $v0, -2
    if (s1 < 0) goto label_0x6c0850;                            // 0x006c07c8: bltz $s1, 0x6c0850
    v0 = 0;                                                     // 0x006c07cc: move $v0, $zero
    fp = -1;                                                    // 0x006c07d0: addiu $fp, $zero, -1
    fp = (int64_t)fp << 0x20;                                   // 0x006c07d4: dsll32 $fp, $fp, 0
    s7 = 0xffff << 16;                                          // 0x006c07d8: lui $s7, 0xffff
    s7 = (uint64_t)s7 >> 0x20;                                  // 0x006c07dc: dsrl32 $s7, $s7, 0
label_0x6c07e0:
    v1 = *(int32_t*)((s6) + 8);                                 // 0x006c07e0: lw $v1, 8($s6)
    v0 = s1 << 3;                                               // 0x006c07e4: sll $v0, $s1, 3
    a0 = *(int64_t*)(s2);                                       // 0x006c07e8: ld $a0, 0($s2)
    a1 = s5;                                                    // 0x006c07ec: move $a1, $s5
    v0 = v0 + v1;                                               // 0x006c07f0: addu $v0, $v0, $v1
    s1 = s1 + -1;                                               // 0x006c07f4: addiu $s1, $s1, -1
    v0 = *(int64_t*)(v0);                                       // 0x006c07f8: ld $v0, 0($v0)
    s0 = v0 & fp;                                               // 0x006c07fc: and $s0, $v0, $fp
    s3 = v0 & s7;                                               // 0x006c0800: and $s3, $v0, $s7
    func_0010f748();  // 10f748                                 // 0x006c0804: jal 0x10f748
    s0 = (uint64_t)s0 >> 0x20;                                  // 0x006c0808: dsrl32 $s0, $s0, 0
    v0 = v0 + s0;  // 64-bit                                    // 0x006c080c: daddu $v0, $v0, $s0
    a1 = s4;                                                    // 0x006c0810: move $a1, $s4
    *(uint64_t*)(s2) = v0;                                      // 0x006c0814: sd $v0, 0($s2)
    func_00110a68();  // 110a68                                 // 0x006c0818: jal 0x110a68
    a0 = v0;                                                    // 0x006c081c: move $a0, $v0
    a1 = s5;                                                    // 0x006c0820: move $a1, $s5
    *(uint64_t*)(s2) = v0;                                      // 0x006c0824: sd $v0, 0($s2)
    func_0010f748();  // 10f748                                 // 0x006c0828: jal 0x10f748
    a0 = v0;                                                    // 0x006c082c: move $a0, $v0
    a1 = s4;                                                    // 0x006c0830: move $a1, $s4
    v0 = v0 + s3;  // 64-bit                                    // 0x006c0834: daddu $v0, $v0, $s3
    *(uint64_t*)(s2) = v0;                                      // 0x006c0838: sd $v0, 0($s2)
    func_00110a68();  // 110a68                                 // 0x006c083c: jal 0x110a68
    a0 = v0;                                                    // 0x006c0840: move $a0, $v0
    if (s1 >= 0) goto label_0x6c07e0;                           // 0x006c0844: bgez $s1, 0x6c07e0
    *(uint64_t*)(s2) = v0;                                      // 0x006c0848: sd $v0, 0($s2)
    v0 = 0;                                                     // 0x006c084c: move $v0, $zero
label_0x6c0850:
    s0 = *(int64_t*)(sp);                                       // 0x006c0850: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006c0854: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006c0858: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006c085c: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006c0860: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006c0864: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x006c0868: ld $s6, 0x30($sp)
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x006c086c: ld $s7, 0x38($sp)
    fp = *(int64_t*)((sp) + 0x40);                              // 0x006c0870: ld $fp, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x006c0874: ld $ra, 0x48($sp)
    return;                                                     // 0x006c0878: jr $ra
    sp = sp + 0x50;                                             // 0x006c087c: addiu $sp, $sp, 0x50
}