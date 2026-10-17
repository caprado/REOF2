void func_0013c060() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x150;                                           // 0x0013c060: addiu $sp, $sp, -0x150
    a2 = 0x100;                                                 // 0x0013c064: addiu $a2, $zero, 0x100
    *(uint64_t*)((sp) + 0x120) = s4;                            // 0x0013c068: sd $s4, 0x120($sp)
    s4 = a1;                                                    // 0x0013c06c: move $s4, $a1
    *(uint64_t*)((sp) + 0x128) = s5;                            // 0x0013c070: sd $s5, 0x128($sp)
    s5 = a0;                                                    // 0x0013c074: move $s5, $a0
    a1 = 0;                                                     // 0x0013c078: move $a1, $zero
    a0 = sp;                                                    // 0x0013c07c: move $a0, $sp
    *(uint64_t*)((sp) + 0x118) = s3;                            // 0x0013c080: sd $s3, 0x118($sp)
    s3 = 0;                                                     // 0x0013c084: move $s3, $zero
    *(uint64_t*)((sp) + 0x130) = s6;                            // 0x0013c088: sd $s6, 0x130($sp)
    s6 = 0;                                                     // 0x0013c08c: move $s6, $zero
    *(uint64_t*)((sp) + 0x140) = fp;                            // 0x0013c090: sd $fp, 0x140($sp)
    *(uint64_t*)((sp) + 0x100) = s0;                            // 0x0013c094: sd $s0, 0x100($sp)
    *(uint64_t*)((sp) + 0x108) = s1;                            // 0x0013c098: sd $s1, 0x108($sp)
    *(uint64_t*)((sp) + 0x110) = s2;                            // 0x0013c09c: sd $s2, 0x110($sp)
    *(uint64_t*)((sp) + 0x138) = s7;                            // 0x0013c0a0: sd $s7, 0x138($sp)
    *(uint64_t*)((sp) + 0x148) = ra;                            // 0x0013c0a4: sd $ra, 0x148($sp)
    func_00107c70();  // 107c70                                 // 0x0013c0a8: jal 0x107c70
    fp = 0;                                                     // 0x0013c0ac: move $fp, $zero
    v1 = (s4 < 0xe) ? 1 : 0;                                    // 0x0013c0b0: slti $v1, $s4, 0xe
    v0 = 0xd;                                                   // 0x0013c0b4: addiu $v0, $zero, 0xd
    if (v1 == 0) s4 = v0;                                       // 0x0013c0b8: movz $s4, $v0, $v1
    if (s4 <= 0) goto label_0x13c1d8;                           // 0x0013c0bc: blez $s4, 0x13c1d8
    v1 = 0x20 << 16;                                            // 0x0013c0c0: lui $v1, 0x20
    v0 = 0x20 << 16;                                            // 0x0013c0c4: lui $v0, 0x20
    s2 = s5;                                                    // 0x0013c0c8: move $s2, $s5
    s7 = 0x00204490;  // v0 + 0x4490                            // 0x0013c0cc: addiu $s7, $v0, 0x4490
label_0x13c0d0:
    v1 = *(int32_t*)((s7) + 0xc);                               // 0x0013c0d0: lw $v1, 0xc($s7)
    a1 = sp;                                                    // 0x0013c0d4: move $a1, $sp
    v0 = *(int32_t*)((s7) + 8);                                 // 0x0013c0d8: lw $v0, 8($s7)
    a0 = lo = (uint64_t)v1 * s3; hi = high32;                   // 0x0013c0dc: mult $a0, $v1, $s3
    v0 = v0 << 3;                                               // 0x0013c0e0: sll $v0, $v0, 3
    v1 = a0 + s3;                                               // 0x0013c0e4: addu $v1, $a0, $s3
    s3 = s3 + 1;                                                // 0x0013c0e8: addiu $s3, $s3, 1
    v0 = v0 + v1;                                               // 0x0013c0ec: addu $v0, $v0, $v1
    s1 = s5 + v0;                                               // 0x0013c0f0: addu $s1, $s5, $v0
    func_0013bb40();  // 13bb40                                 // 0x0013c0f4: jal 0x13bb40
    a0 = s1;                                                    // 0x0013c0f8: move $a0, $s1
    v0 = *(int8_t*)(s1);                                        // 0x0013c0fc: lb $v0, 0($s1)
    if (v0 == 0) goto label_0x13c1c8;                           // 0x0013c100: beqz $v0, 0x13c1c8
    a0 = 0x6600;                                                // 0x0013c104: addiu $a0, $zero, 0x6600
    func_00137ec8();  // 137ec8                                 // 0x0013c108: jal 0x137ec8
    /* nop */                                                   // 0x0013c10c: nop 
    a1 = 1;                                                     // 0x0013c110: addiu $a1, $zero, 1
    func_001381d8();  // 1381d8                                 // 0x0013c114: jal 0x1381d8
    a0 = sp;                                                    // 0x0013c118: move $a0, $sp
    a0 = 0x6601;                                                // 0x0013c11c: addiu $a0, $zero, 0x6601
    func_00137ec8();  // 137ec8                                 // 0x0013c120: jal 0x137ec8
    s0 = v0;                                                    // 0x0013c124: move $s0, $v0
    if (s0 >= 0) goto label_0x13c158;                           // 0x0013c128: bgez $s0, 0x13c158
    a0 = s0;                                                    // 0x0013c12c: move $a0, $s0
    v1 = 0x20 << 16;                                            // 0x0013c130: lui $v1, 0x20
    v0 = g_002044a4;  // Global at 0x002044a4                   // 0x0013c134: lw $v0, 0x44a4($v1)
    if (v0 != 0) { fp = fp + 1; goto label_0x13c1c8; }          // 0x0013c138: bnezl $v0, 0x13c1c8
    /* (delay slot executed only when the branch above is taken) */  // 0x0013c13c: addiu $fp, $fp, 1
    v0 = 0x22 << 16;                                            // 0x0013c140: lui $v0, 0x22
    a1 = sp;                                                    // 0x0013c144: move $a1, $sp
    func_00116508();  // 116508                                 // 0x0013c148: jal 0x116508
    a0 = 0x002259d8;  // v0 + 0x59d8                            // 0x0013c14c: addiu $a0, $v0, 0x59d8
    goto label_0x13c1c8;                                        // 0x0013c150: b 0x13c1c8
    fp = fp + 1;                                                // 0x0013c154: addiu $fp, $fp, 1
label_0x13c158:
    *(uint32_t*)(s2) = s0;                                      // 0x0013c158: sw $s0, 0($s2)
    func_0013b1e8();  // 13b1e8                                 // 0x0013c15c: jal 0x13b1e8
    s6 = s6 + 1;                                                // 0x0013c160: addiu $s6, $s6, 1
    v1 = 0x22 << 16;                                            // 0x0013c164: lui $v1, 0x22
    v0 = (int64_t)v0 << 0x20;                                   // 0x0013c168: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x0013c16c: dsra32 $v0, $v0, 0
    a0 = 0x00225a00;  // v1 + 0x5a00                            // 0x0013c170: addiu $a0, $v1, 0x5a00
    *(uint32_t*)((s2) + 4) = v0;                                // 0x0013c174: sw $v0, 4($s2)
    v1 = 0x20 << 16;                                            // 0x0013c178: lui $v1, 0x20
    v0 = g_002044a4;  // Global at 0x002044a4                   // 0x0013c17c: lw $v0, 0x44a4($v1)
    if (v0 != 0) goto label_0x13c190;                           // 0x0013c180: bnez $v0, 0x13c190
    a1 = s1;                                                    // 0x0013c184: move $a1, $s1
    func_00116508();  // 116508                                 // 0x0013c188: jal 0x116508
    /* nop */                                                   // 0x0013c18c: nop 
label_0x13c190:
    func_00137ec8();  // 137ec8                                 // 0x0013c190: jal 0x137ec8
    a0 = 0x6800;                                                // 0x0013c194: addiu $a0, $zero, 0x6800
    func_00138240();  // 138240                                 // 0x0013c198: jal 0x138240
    a0 = s0;                                                    // 0x0013c19c: move $a0, $s0
    func_00137ec8();  // 137ec8                                 // 0x0013c1a0: jal 0x137ec8
    a0 = 0x6801;                                                // 0x0013c1a4: addiu $a0, $zero, 0x6801
    func_00137ec8();  // 137ec8                                 // 0x0013c1a8: jal 0x137ec8
    a0 = 0x6700;                                                // 0x0013c1ac: addiu $a0, $zero, 0x6700
    v0 = 0x20 << 16;                                            // 0x0013c1b0: lui $v0, 0x20
    a1 = g_002044a0;  // Global at 0x002044a0                   // 0x0013c1b4: lw $a1, 0x44a0($v0)
    func_001381d8();  // 1381d8                                 // 0x0013c1b8: jal 0x1381d8
    a0 = sp;                                                    // 0x0013c1bc: move $a0, $sp
    func_00137ec8();  // 137ec8                                 // 0x0013c1c0: jal 0x137ec8
    a0 = 0x6701;                                                // 0x0013c1c4: addiu $a0, $zero, 0x6701
label_0x13c1c8:
    v0 = (s3 < s4) ? 1 : 0;                                     // 0x0013c1c8: slt $v0, $s3, $s4
    if (v0 != 0) goto label_0x13c0d0;                           // 0x0013c1cc: bnez $v0, 0x13c0d0
    s2 = s2 + 8;                                                // 0x0013c1d0: addiu $s2, $s2, 8
    v1 = 0x20 << 16;                                            // 0x0013c1d4: lui $v1, 0x20
label_0x13c1d8:
    s0 = 0x002044a4;  // v1 + 0x44a4                            // 0x0013c1d8: addiu $s0, $v1, 0x44a4
    v0 = g_002044a4;  // Global at 0x002044a4                   // 0x0013c1dc: lw $v0, 0($s0)
    if (v0 != 0) goto label_0x13c1f4;                           // 0x0013c1e0: bnez $v0, 0x13c1f4
    a1 = s6;                                                    // 0x0013c1e4: move $a1, $s6
    a0 = 0x22 << 16;                                            // 0x0013c1e8: lui $a0, 0x22
    func_00116508();  // 116508                                 // 0x0013c1ec: jal 0x116508
    a0 = 0x00225a20;  // a0 + 0x5a20                            // 0x0013c1f0: addiu $a0, $a0, 0x5a20
label_0x13c1f4:
    if (fp <= 0) goto label_0x13c21c;                           // 0x0013c1f4: blez $fp, 0x13c21c
    v0 = s6;                                                    // 0x0013c1f8: move $v0, $s6
    v1 = g_002044a4;  // Global at 0x002044a4                   // 0x0013c1fc: lw $v1, 0($s0)
    v0 = 2;                                                     // 0x0013c200: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x13c218;                          // 0x0013c204: beq $v1, $v0, 0x13c218
    a1 = 0xa;                                                   // 0x0013c208: addiu $a1, $zero, 0xa
    a0 = 0x22 << 16;                                            // 0x0013c20c: lui $a0, 0x22
    func_00116508();  // 116508                                 // 0x0013c210: jal 0x116508
    a0 = 0x00225a38;  // a0 + 0x5a38                            // 0x0013c214: addiu $a0, $a0, 0x5a38
label_0x13c218:
    v0 = s6;                                                    // 0x0013c218: move $v0, $s6
label_0x13c21c:
    s0 = *(int64_t*)((sp) + 0x100);                             // 0x0013c21c: ld $s0, 0x100($sp)
    s1 = *(int64_t*)((sp) + 0x108);                             // 0x0013c220: ld $s1, 0x108($sp)
    s2 = *(int64_t*)((sp) + 0x110);                             // 0x0013c224: ld $s2, 0x110($sp)
    s3 = *(int64_t*)((sp) + 0x118);                             // 0x0013c228: ld $s3, 0x118($sp)
    s4 = *(int64_t*)((sp) + 0x120);                             // 0x0013c22c: ld $s4, 0x120($sp)
    s5 = *(int64_t*)((sp) + 0x128);                             // 0x0013c230: ld $s5, 0x128($sp)
    s6 = *(int64_t*)((sp) + 0x130);                             // 0x0013c234: ld $s6, 0x130($sp)
    s7 = *(int64_t*)((sp) + 0x138);                             // 0x0013c238: ld $s7, 0x138($sp)
    fp = *(int64_t*)((sp) + 0x140);                             // 0x0013c23c: ld $fp, 0x140($sp)
    ra = *(int64_t*)((sp) + 0x148);                             // 0x0013c240: ld $ra, 0x148($sp)
    return;                                                     // 0x0013c244: jr $ra
    sp = sp + 0x150;                                            // 0x0013c248: addiu $sp, $sp, 0x150
}