void func_0054a7f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0054a7f0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0054a7f4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054a7f8: sq $s0, 0($sp)
    a3 = *(int32_t*)((a0) + 8);                                 // 0x0054a7fc: lw $a3, 8($a0)
    at = ((unsigned)a3 < (unsigned)8) ? 1 : 0;                  // 0x0054a800: sltiu $at, $a3, 8
    if (at == 0) goto label_0x54a940;                           // 0x0054a804: beqz $at, 0x54a940
    s0 = a0;                                                    // 0x0054a808: move $s0, $a0
    a2 = 0x57 << 16;                                            // 0x0054a80c: lui $a2, 0x57
    v1 = a3 << 2;                                               // 0x0054a810: sll $v1, $a3, 2
    a2 = 0x0056bf40;  // a2 + -0x40c0                           // 0x0054a814: addiu $a2, $a2, -0x40c0
    v1 = v1 + a2;                                               // 0x0054a818: addu $v1, $v1, $a2
    v1 = *(int32_t*)(v1);                                       // 0x0054a81c: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0054a820: jr $v1
    /* nop */                                                   // 0x0054a824: nop 
    a0 = a3 + 1;                                                // 0x0054a828: addiu $a0, $a3, 1
    v1 = 1;                                                     // 0x0054a82c: addiu $v1, $zero, 1
    *(uint32_t*)((s0) + 8) = a0;                                // 0x0054a830: sw $a0, 8($s0)
    *(uint32_t*)((s0) + 0x1c) = v1;                             // 0x0054a834: sw $v1, 0x1c($s0)
    goto label_0x54a940;                                        // 0x0054a838: b 0x54a940
    *(uint32_t*)((s0) + 0x80) = 0;                              // 0x0054a83c: sw $zero, 0x80($s0)
    v1 = *(int32_t*)((s0) + 0x1c);                              // 0x0054a840: lw $v1, 0x1c($s0)
    v1 = v1 + -1;                                               // 0x0054a844: addiu $v1, $v1, -1
    if (v1 > 0) goto label_0x54a940;                            // 0x0054a848: bgtz $v1, 0x54a940
    *(uint32_t*)((s0) + 0x1c) = v1;                             // 0x0054a84c: sw $v1, 0x1c($s0)
    a0 = *(int32_t*)((s0) + 8);                                 // 0x0054a850: lw $a0, 8($s0)
    v1 = 1;                                                     // 0x0054a854: addiu $v1, $zero, 1
    a0 = a0 + 1;                                                // 0x0054a858: addiu $a0, $a0, 1
    *(uint32_t*)((s0) + 8) = a0;                                // 0x0054a85c: sw $a0, 8($s0)
    *(uint32_t*)((s0) + 0xc) = 0;                               // 0x0054a860: sw $zero, 0xc($s0)
    goto label_0x54a940;                                        // 0x0054a864: b 0x54a940
    *(uint32_t*)((s0) + 0x14) = v1;                             // 0x0054a868: sw $v1, 0x14($s0)
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x0054a86c: lw $v0, 0xc($s0)
    if (v0 != 0) goto label_0x54a884;                           // 0x0054a870: bnez $v0, 0x54a884
    a0 = s0;                                                    // 0x0054a874: move $a0, $s0
    v0 = v0 + 1;                                                // 0x0054a878: addiu $v0, $v0, 1
    *(uint32_t*)((s0) + 0xc) = v0;                              // 0x0054a87c: sw $v0, 0xc($s0)
    *(uint32_t*)((s0) + 0x6c) = 0;                              // 0x0054a880: sw $zero, 0x6c($s0)
label_0x54a884:
    func_0054ab90();  // 54ab90                                 // 0x0054a884: jal 0x54ab90
    a1 = 0;                                                     // 0x0054a888: move $a1, $zero
    if (v0 == 0) goto label_0x54a940;                           // 0x0054a88c: beqz $v0, 0x54a940
    /* nop */                                                   // 0x0054a890: nop 
    v1 = *(int32_t*)((s0) + 8);                                 // 0x0054a894: lw $v1, 8($s0)
    v1 = v1 + 1;                                                // 0x0054a898: addiu $v1, $v1, 1
    *(uint32_t*)((s0) + 8) = v1;                                // 0x0054a89c: sw $v1, 8($s0)
    goto label_0x54a940;                                        // 0x0054a8a0: b 0x54a940
    *(uint32_t*)((s0) + 0xc) = 0;                               // 0x0054a8a4: sw $zero, 0xc($s0)
    func_0054a950();  // 54a950                                 // 0x0054a8a8: jal 0x54a950
    /* nop */                                                   // 0x0054a8ac: nop 
    goto label_0x54a944;                                        // 0x0054a8b0: b 0x54a944
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0054a8b4: ld $ra, 0x10($sp)
    func_0054aaf0();  // 54aaf0                                 // 0x0054a8b8: jal 0x54aaf0
    /* nop */                                                   // 0x0054a8bc: nop 
    goto label_0x54a940;                                        // 0x0054a8c0: b 0x54a940
    /* nop */                                                   // 0x0054a8c4: nop 
    v1 = *(int32_t*)((s0) + 0x1c);                              // 0x0054a8c8: lw $v1, 0x1c($s0)
    v1 = v1 + -1;                                               // 0x0054a8cc: addiu $v1, $v1, -1
    if (v1 > 0) goto label_0x54a940;                            // 0x0054a8d0: bgtz $v1, 0x54a940
    *(uint32_t*)((s0) + 0x1c) = v1;                             // 0x0054a8d4: sw $v1, 0x1c($s0)
    v1 = 3;                                                     // 0x0054a8d8: addiu $v1, $zero, 3
    *(uint32_t*)((s0) + 8) = v1;                                // 0x0054a8dc: sw $v1, 8($s0)
    goto label_0x54a940;                                        // 0x0054a8e0: b 0x54a940
    *(uint32_t*)((s0) + 0x84) = 0;                              // 0x0054a8e4: sw $zero, 0x84($s0)
    v1 = *(int32_t*)((s0) + 0x1c);                              // 0x0054a8e8: lw $v1, 0x1c($s0)
    v1 = v1 + -1;                                               // 0x0054a8ec: addiu $v1, $v1, -1
    if (v1 > 0) goto label_0x54a940;                            // 0x0054a8f0: bgtz $v1, 0x54a940
    *(uint32_t*)((s0) + 0x1c) = v1;                             // 0x0054a8f4: sw $v1, 0x1c($s0)
    v1 = *(int32_t*)((s0) + 8);                                 // 0x0054a8f8: lw $v1, 8($s0)
    v1 = v1 + 1;                                                // 0x0054a8fc: addiu $v1, $v1, 1
    *(uint32_t*)((s0) + 8) = v1;                                // 0x0054a900: sw $v1, 8($s0)
    goto label_0x54a940;                                        // 0x0054a904: b 0x54a940
    *(uint32_t*)((s0) + 0xc) = 0;                               // 0x0054a908: sw $zero, 0xc($s0)
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x0054a90c: lw $v0, 0xc($s0)
    if (v0 != 0) goto label_0x54a924;                           // 0x0054a910: bnez $v0, 0x54a924
    a0 = s0;                                                    // 0x0054a914: move $a0, $s0
    v0 = v0 + 1;                                                // 0x0054a918: addiu $v0, $v0, 1
    *(uint32_t*)((s0) + 0xc) = v0;                              // 0x0054a91c: sw $v0, 0xc($s0)
    *(uint32_t*)((s0) + 0x6c) = 0;                              // 0x0054a920: sw $zero, 0x6c($s0)
label_0x54a924:
    func_0054ab90();  // 54ab90                                 // 0x0054a924: jal 0x54ab90
    a1 = 1;                                                     // 0x0054a928: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x54a940;                           // 0x0054a92c: beqz $v0, 0x54a940
    v1 = 2;                                                     // 0x0054a930: addiu $v1, $zero, 2
    *(uint32_t*)((s0) + 4) = v1;                                // 0x0054a934: sw $v1, 4($s0)
    *(uint32_t*)((s0) + 8) = v1;                                // 0x0054a938: sw $v1, 8($s0)
    *(uint32_t*)((s0) + 0xc) = 0;                               // 0x0054a93c: sw $zero, 0xc($s0)
label_0x54a940:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0054a940: ld $ra, 0x10($sp)
label_0x54a944:
    s0 = *(vec128_t*)(sp);                                      // 0x0054a944: lq $s0, 0($sp)
    return;                                                     // 0x0054a948: jr $ra
    sp = sp + 0x20;                                             // 0x0054a94c: addiu $sp, $sp, 0x20
}