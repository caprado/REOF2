void func_0016c268() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0016c268: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0016c26c: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x0016c270: sd $s2, 0x20($sp)
    s2 = a0;                                                    // 0x0016c274: move $s2, $a0
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x0016c278: sd $s1, 0x18($sp)
    s0 = s2 + 0x78;                                             // 0x0016c27c: addiu $s0, $s2, 0x78
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x0016c280: sd $s3, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0016c284: sd $ra, 0x30($sp)
    s3 = *(int32_t*)((s2) + 0x1b30);                            // 0x0016c288: lw $s3, 0x1b30($s2)
    func_0016d2f0();  // 16d2f0                                 // 0x0016c28c: jal 0x16d2f0
    s1 = *(int32_t*)(s3);                                       // 0x0016c290: lw $s1, 0($s3)
    v1 = 1;                                                     // 0x0016c294: addiu $v1, $zero, 1
    if (v0 == v1) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x16c334; }  // 0x0016c298: beql $v0, $v1, 0x16c334
    /* (delay slot executed only when the branch above is taken) */  // 0x0016c29c: ld $s0, 0x10($sp)
    v0 = *(int32_t*)(s0);                                       // 0x0016c2a0: lw $v0, 0($s0)
    if (v0 == 0) goto label_0x16c2bc;                           // 0x0016c2a4: beqz $v0, 0x16c2bc
    a0 = s1;                                                    // 0x0016c2a8: move $a0, $s1
    v1 = *(int32_t*)((s0) + 0x7c);                              // 0x0016c2ac: lw $v1, 0x7c($s0)
    if (v1 == 0) goto label_0x16c330;                           // 0x0016c2b0: beqz $v1, 0x16c330
    v0 = 1;                                                     // 0x0016c2b4: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x0016c2b8: move $a0, $s1
label_0x16c2bc:
    func_00158fd8();  // 158fd8                                 // 0x0016c2bc: jal 0x158fd8
    a1 = sp;                                                    // 0x0016c2c0: move $a1, $sp
    a0 = s2;                                                    // 0x0016c2c4: move $a0, $s2
    v1 = 3 << 16;                                               // 0x0016c2c8: lui $v1, 3
    a2 = *(int32_t*)(sp);                                       // 0x0016c2cc: lw $a2, 0($sp)
    v1 = 0x0003ffff;  // v1 | 0xffff                            // 0x0016c2d0: ori $v1, $v1, 0xffff
    a1 = 1;                                                     // 0x0016c2d4: addiu $a1, $zero, 1
    if (a2 == v1) goto label_0x16c330;                          // 0x0016c2d8: beq $a2, $v1, 0x16c330
    v0 = 1;                                                     // 0x0016c2dc: addiu $v0, $zero, 1
    func_00167208();  // 167208                                 // 0x0016c2e0: jal 0x167208
    /* nop */                                                   // 0x0016c2e4: nop 
    a0 = s2;                                                    // 0x0016c2e8: move $a0, $s2
    v1 = *(int32_t*)((s3) + 0xe8);                              // 0x0016c2ec: lw $v1, 0xe8($s3)
    a1 = 1;                                                     // 0x0016c2f0: addiu $a1, $zero, 1
    a2 = (v0 < v1) ? 1 : 0;                                     // 0x0016c2f4: slt $a2, $v0, $v1
    if (a2 == 0) goto label_0x16c330;                           // 0x0016c2f8: beqz $a2, 0x16c330
    v0 = 1;                                                     // 0x0016c2fc: addiu $v0, $zero, 1
    func_00177950();  // 177950                                 // 0x0016c300: jal 0x177950
    /* nop */                                                   // 0x0016c304: nop 
    a0 = s2;                                                    // 0x0016c308: move $a0, $s2
    s1 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x0016c30c: sltiu $s1, $v0, 1
    func_00167208();  // 167208                                 // 0x0016c310: jal 0x167208
    a1 = s1;                                                    // 0x0016c314: move $a1, $s1
    a0 = s2;                                                    // 0x0016c318: move $a0, $s2
    a1 = s1;                                                    // 0x0016c31c: move $a1, $s1
    func_001671c8();  // 1671c8                                 // 0x0016c320: jal 0x1671c8
    s0 = v0;                                                    // 0x0016c324: move $s0, $v0
    s0 = (s0 < v0) ? 1 : 0;                                     // 0x0016c328: slt $s0, $s0, $v0
    v0 = ((unsigned)s0 < (unsigned)1) ? 1 : 0;                  // 0x0016c32c: sltiu $v0, $s0, 1
label_0x16c330:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0016c330: ld $s0, 0x10($sp)
label_0x16c334:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x0016c334: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0016c338: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x0016c33c: ld $s3, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0016c340: ld $ra, 0x30($sp)
    return;                                                     // 0x0016c344: jr $ra
    sp = sp + 0x40;                                             // 0x0016c348: addiu $sp, $sp, 0x40
}