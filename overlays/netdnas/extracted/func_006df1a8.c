void func_006df1a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006df1a8: addiu $sp, $sp, -0x70
    t1 = t1 & 2;                                                // 0x006df1ac: andi $t1, $t1, 2
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006df1b0: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006df1b4: sd $s4, 0x40($sp)
    s5 = a2;                                                    // 0x006df1b8: move $s5, $a2
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006df1bc: sd $s3, 0x30($sp)
    s4 = a1;                                                    // 0x006df1c0: move $s4, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006df1c4: sd $s2, 0x20($sp)
    s3 = t0;                                                    // 0x006df1c8: move $s3, $t0
    *(uint64_t*)(sp) = s0;                                      // 0x006df1cc: sd $s0, 0($sp)
    s2 = a3;                                                    // 0x006df1d0: move $s2, $a3
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006df1d4: sd $ra, 0x60($sp)
    s0 = a0;                                                    // 0x006df1d8: move $s0, $a0
    if (t1 == 0) goto label_0x6df24c;                           // 0x006df1dc: beqz $t1, 0x6df24c
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006df1e0: sd $s1, 0x10($sp)
    if (s2 == 0) { a0 = *(int32_t*)((s0) + 0xc); goto label_0x6df250; }  // 0x006df1e4: beqzl $s2, 0x6df250
    /* (delay slot executed only when the branch above is taken) */  // 0x006df1e8: lw $a0, 0xc($s0)
    if (s3 == 0) { a0 = *(int32_t*)((s0) + 0xc); goto label_0x6df250; }  // 0x006df1ec: beqzl $s3, 0x6df250
    /* (delay slot executed only when the branch above is taken) */  // 0x006df1f0: lw $a0, 0xc($s0)
    func_006e0128();  // 6e0128                                 // 0x006df1f4: jal 0x6e0128
    a0 = s3;                                                    // 0x006df1f8: move $a0, $s3
    s1 = v0;                                                    // 0x006df1fc: move $s1, $v0
    if (s1 != 0) goto label_0x6df210;                           // 0x006df200: bnez $s1, 0x6df210
    a1 = s2;                                                    // 0x006df204: move $a1, $s2
    goto label_0x6df294;                                        // 0x006df208: b 0x6df294
    v0 = 1;                                                     // 0x006df20c: addiu $v0, $zero, 1
label_0x6df210:
    a0 = s1;                                                    // 0x006df210: move $a0, $s1
    func_00107ab8();  // 107ab8                                 // 0x006df214: jal 0x107ab8
    a2 = s3;                                                    // 0x006df218: move $a2, $s3
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006df21c: lw $a0, 0xc($s0)
    if (a0 == 0) goto label_0x6df240;                           // 0x006df220: beqz $a0, 0x6df240
    v1 = *(int32_t*)((s0) + 0x14);                              // 0x006df224: lw $v1, 0x14($s0)
    v0 = v1 & 2;                                                // 0x006df228: andi $v0, $v1, 2
    if (v0 == 0) goto label_0x6df244;                           // 0x006df22c: beqz $v0, 0x6df244
    v0 = v1 | 2;                                                // 0x006df230: ori $v0, $v1, 2
    func_006e0178();  // 6e0178                                 // 0x006df234: jal 0x6e0178
    /* nop */                                                   // 0x006df238: nop 
    v1 = *(int32_t*)((s0) + 0x14);                              // 0x006df23c: lw $v1, 0x14($s0)
label_0x6df240:
    v0 = v1 | 2;                                                // 0x006df240: ori $v0, $v1, 2
label_0x6df244:
    goto label_0x6df27c;                                        // 0x006df244: b 0x6df27c
    *(uint32_t*)((s0) + 0xc) = s1;                              // 0x006df248: sw $s1, 0xc($s0)
label_0x6df24c:
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006df24c: lw $a0, 0xc($s0)
label_0x6df250:
    if (a0 == 0) goto label_0x6df270;                           // 0x006df250: beqz $a0, 0x6df270
    v1 = *(int32_t*)((s0) + 0x14);                              // 0x006df254: lw $v1, 0x14($s0)
    v0 = v1 & 2;                                                // 0x006df258: andi $v0, $v1, 2
    if (v0 == 0) goto label_0x6df274;                           // 0x006df25c: beqz $v0, 0x6df274
    v0 = -3;                                                    // 0x006df260: addiu $v0, $zero, -3
    func_006e0178();  // 6e0178                                 // 0x006df264: jal 0x6e0178
    /* nop */                                                   // 0x006df268: nop 
    v1 = *(int32_t*)((s0) + 0x14);                              // 0x006df26c: lw $v1, 0x14($s0)
label_0x6df270:
    v0 = -3;                                                    // 0x006df270: addiu $v0, $zero, -3
label_0x6df274:
    *(uint32_t*)((s0) + 0xc) = s2;                              // 0x006df274: sw $s2, 0xc($s0)
    v0 = v1 & v0;                                               // 0x006df278: and $v0, $v1, $v0
label_0x6df27c:
    *(uint32_t*)((s0) + 0x14) = v0;                             // 0x006df27c: sw $v0, 0x14($s0)
    *(uint32_t*)(s0) = s4;                                      // 0x006df280: sw $s4, 0($s0)
    v0 = 0;                                                     // 0x006df284: move $v0, $zero
    *(uint32_t*)((s0) + 4) = s5;                                // 0x006df288: sw $s5, 4($s0)
    *(uint32_t*)((s0) + 0x10) = s3;                             // 0x006df28c: sw $s3, 0x10($s0)
    *(uint32_t*)((s0) + 8) = 0;                                 // 0x006df290: sw $zero, 8($s0)
label_0x6df294:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006df294: ld $ra, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006df298: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006df29c: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006df2a0: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006df2a4: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006df2a8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006df2ac: ld $s0, 0($sp)
    return;                                                     // 0x006df2b0: jr $ra
    sp = sp + 0x70;                                             // 0x006df2b4: addiu $sp, $sp, 0x70
}