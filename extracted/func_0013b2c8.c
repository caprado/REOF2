void func_0013b2c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0013b2c8: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x0013b2cc: sd $s1, 0x18($sp)
    s1 = a0;                                                    // 0x0013b2d0: move $s1, $a0
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0013b2d4: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x0013b2d8: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x0013b2dc: sd $ra, 0x28($sp)
    if (s1 != 0) goto label_0x13b2f8;                           // 0x0013b2e0: bnez $s1, 0x13b2f8
    *(uint64_t*)(sp) = 0;                                       // 0x0013b2e4: sd $zero, 0($sp)
    a1 = 0x22 << 16;                                            // 0x0013b2e8: lui $a1, 0x22
    goto label_0x13b330;                                        // 0x0013b2ec: b 0x13b330
    a1 = 0x00225848;  // a1 + 0x5848                            // 0x0013b2f0: addiu $a1, $a1, 0x5848
    /* nop */                                                   // 0x0013b2f4: nop 
label_0x13b2f8:
    if (a2 == 0) goto label_0x13b310;                           // 0x0013b2f8: beqz $a2, 0x13b310
    a1 = 0x22 << 16;                                            // 0x0013b2fc: lui $a1, 0x22
    a0 = 0;                                                     // 0x0013b300: move $a0, $zero
    goto label_0x13b330;                                        // 0x0013b304: b 0x13b330
    a1 = 0x00225870;  // a1 + 0x5870                            // 0x0013b308: addiu $a1, $a1, 0x5870
    /* nop */                                                   // 0x0013b30c: nop 
label_0x13b310:
    func_0013b270();  // 13b270                                 // 0x0013b310: jal 0x13b270
    /* nop */                                                   // 0x0013b314: nop 
    s0 = v0;                                                    // 0x0013b318: move $s0, $v0
    if (s0 != 0) goto label_0x13b340;                           // 0x0013b31c: bnez $s0, 0x13b340
    a0 = s1;                                                    // 0x0013b320: move $a0, $s1
    a1 = 0x22 << 16;                                            // 0x0013b324: lui $a1, 0x22
    a0 = 0;                                                     // 0x0013b328: move $a0, $zero
    a1 = 0x00225898;  // a1 + 0x5898                            // 0x0013b32c: addiu $a1, $a1, 0x5898
label_0x13b330:
    func_0013ac88();  // 13ac88                                 // 0x0013b330: jal 0x13ac88
    /* nop */                                                   // 0x0013b334: nop 
    goto label_0x13b438;                                        // 0x0013b338: b 0x13b438
    v0 = 0;                                                     // 0x0013b33c: move $v0, $zero
label_0x13b340:
    func_0013c4a8();  // 13c4a8                                 // 0x0013b340: jal 0x13c4a8
    a1 = sp;                                                    // 0x0013b344: move $a1, $sp
    v0 = *(int32_t*)((sp) + 4);                                 // 0x0013b348: lw $v0, 4($sp)
    if (v0 != 0) goto label_0x13b3f0;                           // 0x0013b34c: bnez $v0, 0x13b3f0
    v0 = 1;                                                     // 0x0013b350: addiu $v0, $zero, 1
    v0 = 0x20 << 16;                                            // 0x0013b354: lui $v0, 0x20
    a0 = s1;                                                    // 0x0013b358: move $a0, $s1
    s2 = 0x00204360;  // v0 + 0x4360                            // 0x0013b35c: addiu $s2, $v0, 0x4360
    func_0013bb40();  // 13bb40                                 // 0x0013b360: jal 0x13bb40
    a1 = s2;                                                    // 0x0013b364: move $a1, $s2
    v0 = 0x20 << 16;                                            // 0x0013b368: lui $v0, 0x20
    v1 = g_002044a4;  // Global at 0x002044a4                   // 0x0013b36c: lw $v1, 0x44a4($v0)
    if (v1 != 0) goto label_0x13b384;                           // 0x0013b370: bnez $v1, 0x13b384
    a0 = 0x22 << 16;                                            // 0x0013b374: lui $a0, 0x22
    a1 = s1;                                                    // 0x0013b378: move $a1, $s1
    func_00116508();  // 116508                                 // 0x0013b37c: jal 0x116508
    a0 = 0x002258c8;  // a0 + 0x58c8                            // 0x0013b380: addiu $a0, $a0, 0x58c8
label_0x13b384:
    func_0013aff0();  // 13aff0                                 // 0x0013b384: jal 0x13aff0
    a0 = s1;                                                    // 0x0013b388: move $a0, $s1
    v1 = v0;                                                    // 0x0013b38c: move $v1, $v0
    v0 = 0;                                                     // 0x0013b390: move $v0, $zero
    if (v1 == 0) goto label_0x13b438;                           // 0x0013b394: beqz $v1, 0x13b438
    *(uint64_t*)((s0) + 8) = v1;                                // 0x0013b398: sd $v1, 8($s0)
    func_00137ec8();  // 137ec8                                 // 0x0013b39c: jal 0x137ec8
    a0 = 0x4900;                                                // 0x0013b3a0: addiu $a0, $zero, 0x4900
    v0 = 0x20 << 16;                                            // 0x0013b3a4: lui $v0, 0x20
    a1 = g_002044a0;  // Global at 0x002044a0                   // 0x0013b3a8: lw $a1, 0x44a0($v0)
    func_001381d8();  // 1381d8                                 // 0x0013b3ac: jal 0x1381d8
    a0 = s2;                                                    // 0x0013b3b0: move $a0, $s2
    a0 = 0x4901;                                                // 0x0013b3b4: addiu $a0, $zero, 0x4901
    func_00137ec8();  // 137ec8                                 // 0x0013b3b8: jal 0x137ec8
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x0013b3bc: sw $v0, 0x18($s0)
    v0 = *(int32_t*)((s0) + 0x18);                              // 0x0013b3c0: lw $v0, 0x18($s0)
    if (v0 >= 0) { *(uint8_t*)((s0) + 1) = 0; goto label_0x13b404; }  // 0x0013b3c4: bgezl $v0, 0x13b404
    /* (delay slot executed only when the branch above is taken) */  // 0x0013b3c8: sb $zero, 1($s0)
    a1 = 0x22 << 16;                                            // 0x0013b3cc: lui $a1, 0x22
    a0 = 0;                                                     // 0x0013b3d0: move $a0, $zero
    func_0013ac88();  // 13ac88                                 // 0x0013b3d4: jal 0x13ac88
    a1 = 0x002258f0;  // a1 + 0x58f0                            // 0x0013b3d8: addiu $a1, $a1, 0x58f0
    func_0013b2a8();  // 13b2a8                                 // 0x0013b3dc: jal 0x13b2a8
    a0 = s0;                                                    // 0x0013b3e0: move $a0, $s0
    goto label_0x13b438;                                        // 0x0013b3e4: b 0x13b438
    v0 = 0;                                                     // 0x0013b3e8: move $v0, $zero
    /* nop */                                                   // 0x0013b3ec: nop 
label_0x13b3f0:
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x0013b3f0: sb $v0, 1($s0)
    v1 = *(int32_t*)(sp);                                       // 0x0013b3f4: lw $v1, 0($sp)
    *(uint32_t*)((s0) + 0x18) = v1;                             // 0x0013b3f8: sw $v1, 0x18($s0)
    v0 = *(int32_t*)((sp) + 4);                                 // 0x0013b3fc: lw $v0, 4($sp)
    *(uint64_t*)((s0) + 8) = v0;                                // 0x0013b400: sd $v0, 8($s0)
label_0x13b404:
    v1 = *(int64_t*)((s0) + 8);                                 // 0x0013b404: ld $v1, 8($s0)
    v0 = 1;                                                     // 0x0013b408: addiu $v0, $zero, 1
    *(uint32_t*)((s0) + 0x1c) = 0;                              // 0x0013b40c: sw $zero, 0x1c($s0)
    v1 = v1 + 0x7ff;                                            // 0x0013b410: daddiu $v1, $v1, 0x7ff
    *(uint32_t*)((s0) + 0x20) = 0;                              // 0x0013b414: sw $zero, 0x20($s0)
    v1 = v1 << 0x15;  // 64-bit                                 // 0x0013b418: dsll $v1, $v1, 0x15
    v1 = (int64_t)v1 >> 0x20;                                   // 0x0013b41c: dsra32 $v1, $v1, 0
    *(uint32_t*)((s0) + 0x24) = 0;                              // 0x0013b420: sw $zero, 0x24($s0)
    *(uint32_t*)((s0) + 0x10) = v1;                             // 0x0013b424: sw $v1, 0x10($s0)
    *(uint32_t*)((s0) + 0x14) = 0;                              // 0x0013b428: sw $zero, 0x14($s0)
    *(uint8_t*)((s0) + 2) = 0;                                  // 0x0013b42c: sb $zero, 2($s0)
    *(uint8_t*)(s0) = v0;                                       // 0x0013b430: sb $v0, 0($s0)
    v0 = s0;                                                    // 0x0013b434: move $v0, $s0
label_0x13b438:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0013b438: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x0013b43c: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0013b440: ld $s2, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x0013b444: ld $ra, 0x28($sp)
    return;                                                     // 0x0013b448: jr $ra
    sp = sp + 0x30;                                             // 0x0013b44c: addiu $sp, $sp, 0x30
}