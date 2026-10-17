void func_006c0210() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x006c0210: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x80) = s7;                             // 0x006c0214: sd $s7, 0x80($sp)
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006c0218: sd $s5, 0x60($sp)
    s7 = t0;                                                    // 0x006c021c: move $s7, $t0
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006c0220: sd $s4, 0x50($sp)
    s5 = a3;                                                    // 0x006c0224: move $s5, $a3
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006c0228: sd $s3, 0x40($sp)
    s4 = a1;                                                    // 0x006c022c: move $s4, $a1
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006c0230: sd $s2, 0x30($sp)
    s3 = a2;                                                    // 0x006c0234: move $s3, $a2
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006c0238: sd $s1, 0x20($sp)
    s2 = 0;                                                     // 0x006c023c: move $s2, $zero
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x006c0240: sd $ra, 0x90($sp)
    s1 = a0;                                                    // 0x006c0244: move $s1, $a0
    *(uint64_t*)((sp) + 0x70) = s6;                             // 0x006c0248: sd $s6, 0x70($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006c024c: sd $s0, 0x10($sp)
    if (s1 == 0) goto label_0x6c030c;                           // 0x006c0250: beqz $s1, 0x6c030c
    v0 = 0;                                                     // 0x006c0254: move $v0, $zero
    v0 = *(int32_t*)(s1);                                       // 0x006c0258: lw $v0, 0($s1)
    s0 = v0 + -1;                                               // 0x006c025c: addiu $s0, $v0, -1
    if (s0 < 0) goto label_0x6c0290;                            // 0x006c0260: bltz $s0, 0x6c0290
    a0 = 1;                                                     // 0x006c0264: addiu $a0, $zero, 1
label_0x6c0268:
    v1 = *(int32_t*)((s1) + 4);                                 // 0x006c0268: lw $v1, 4($s1)
    v0 = s0 << 2;                                               // 0x006c026c: sll $v0, $s0, 2
    a1 = 0;                                                     // 0x006c0270: move $a1, $zero
    s0 = s0 + -1;                                               // 0x006c0274: addiu $s0, $s0, -1
    v0 = v0 + v1;                                               // 0x006c0278: addu $v0, $v0, $v1
    /* call function at address in s3 */                        // 0x006c027c: jalr $s3
    a0 = *(int32_t*)(v0);                                       // 0x006c0280: lw $a0, 0($v0)
    if (s0 >= 0) goto label_0x6c0268;                           // 0x006c0284: bgez $s0, 0x6c0268
    s2 = s2 + v0;                                               // 0x006c0288: addu $s2, $s2, $v0
    a0 = 1;                                                     // 0x006c028c: addiu $a0, $zero, 1
label_0x6c0290:
    a1 = s2;                                                    // 0x006c0290: move $a1, $s2
    func_006bf418();  // 6bf418                                 // 0x006c0294: jal 0x6bf418
    a2 = s5;                                                    // 0x006c0298: move $a2, $s5
    if (s4 == 0) goto label_0x6c030c;                           // 0x006c029c: beqz $s4, 0x6c030c
    s6 = v0;                                                    // 0x006c02a0: move $s6, $v0
    v0 = *(int32_t*)(s4);                                       // 0x006c02a4: lw $v0, 0($s4)
    a2 = s2;                                                    // 0x006c02a8: move $a2, $s2
    a3 = s5;                                                    // 0x006c02ac: move $a3, $s5
    t0 = s7;                                                    // 0x006c02b0: move $t0, $s7
    *(uint32_t*)(sp) = v0;                                      // 0x006c02b4: sw $v0, 0($sp)
    a0 = sp;                                                    // 0x006c02b8: move $a0, $sp
    a1 = 1;                                                     // 0x006c02bc: addiu $a1, $zero, 1
    func_006bf270();  // 6bf270                                 // 0x006c02c0: jal 0x6bf270
    s0 = 0;                                                     // 0x006c02c4: move $s0, $zero
    v0 = *(int32_t*)(s1);                                       // 0x006c02c8: lw $v0, 0($s1)
    if (v0 <= 0) goto label_0x6c0304;                           // 0x006c02cc: blez $v0, 0x6c0304
    v1 = *(int32_t*)(sp);                                       // 0x006c02d0: lw $v1, 0($sp)
    v1 = *(int32_t*)((s1) + 4);                                 // 0x006c02d4: lw $v1, 4($s1)
label_0x6c02d8:
    v0 = s0 << 2;                                               // 0x006c02d8: sll $v0, $s0, 2
    a1 = sp;                                                    // 0x006c02dc: move $a1, $sp
    s0 = s0 + 1;                                                // 0x006c02e0: addiu $s0, $s0, 1
    v0 = v0 + v1;                                               // 0x006c02e4: addu $v0, $v0, $v1
    /* call function at address in s3 */                        // 0x006c02e8: jalr $s3
    a0 = *(int32_t*)(v0);                                       // 0x006c02ec: lw $a0, 0($v0)
    v1 = *(int32_t*)(s1);                                       // 0x006c02f0: lw $v1, 0($s1)
    v1 = (s0 < v1) ? 1 : 0;                                     // 0x006c02f4: slt $v1, $s0, $v1
    if (v1 != 0) { v1 = *(int32_t*)((s1) + 4); goto label_0x6c02d8; }  // 0x006c02f8: bnezl $v1, 0x6c02d8
    /* (delay slot executed only when the branch above is taken) */  // 0x006c02fc: lw $v1, 4($s1)
    v1 = *(int32_t*)(sp);                                       // 0x006c0300: lw $v1, 0($sp)
label_0x6c0304:
    v0 = s6;                                                    // 0x006c0304: move $v0, $s6
    *(uint32_t*)(s4) = v1;                                      // 0x006c0308: sw $v1, 0($s4)
label_0x6c030c:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006c030c: ld $ra, 0x90($sp)
    s7 = *(int64_t*)((sp) + 0x80);                              // 0x006c0310: ld $s7, 0x80($sp)
    s6 = *(int64_t*)((sp) + 0x70);                              // 0x006c0314: ld $s6, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006c0318: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006c031c: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006c0320: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006c0324: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006c0328: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006c032c: ld $s0, 0x10($sp)
    return;                                                     // 0x006c0330: jr $ra
    sp = sp + 0xa0;                                             // 0x006c0334: addiu $sp, $sp, 0xa0
}