void func_00586190() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00586190: addiu $sp, $sp, -0x30
    v1 = 0x5e << 16;                                            // 0x00586194: lui $v1, 0x5e
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00586198: sd $ra, 0x20($sp)
    a3 = 0;                                                     // 0x0058619c: move $a3, $zero
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005861a0: sq $s1, 0x10($sp)
    v1 = 0x005e31d0;  // v1 + 0x31d0                            // 0x005861a4: addiu $v1, $v1, 0x31d0
    *(vec128_t*)(sp) = s0;                                      // 0x005861a8: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005861ac: move $s1, $a0
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005861b0: lw $v0, -0x5d74($gp)
    s0 = 0;                                                     // 0x005861b4: move $s0, $zero
    a0 = *(int32_t*)((v0) + 4);                                 // 0x005861b8: lw $a0, 4($v0)
    goto label_0x5861f0;                                        // 0x005861bc: b 0x5861f0
    a2 = a0 + -1;                                               // 0x005861c0: addiu $a2, $a0, -1
label_0x5861c4:
    v0 = s1 + v0;                                               // 0x005861c4: addu $v0, $s1, $v0
    v0 = *(uint8_t*)(v0);                                       // 0x005861c8: lbu $v0, 0($v0)
    v0 = v1 + v0;                                               // 0x005861cc: addu $v0, $v1, $v0
    v0 = *(uint8_t*)(v0);                                       // 0x005861d0: lbu $v0, 0($v0)
    v0 = v0 & 1;                                                // 0x005861d4: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x5861ec;                           // 0x005861d8: beqz $v0, 0x5861ec
    v0 = a3 + 1;                                                // 0x005861dc: addiu $v0, $a3, 1
    v0 = a3 + 1;                                                // 0x005861e0: addiu $v0, $a3, 1
    a3 = v0 & 0xff;                                             // 0x005861e4: andi $a3, $v0, 0xff
    v0 = a3 + 1;                                                // 0x005861e8: addiu $v0, $a3, 1
label_0x5861ec:
    a3 = v0 & 0xff;                                             // 0x005861ec: andi $a3, $v0, 0xff
label_0x5861f0:
    a1 = a3 & 0xff;                                             // 0x005861f0: andi $a1, $a3, 0xff
    v0 = (a1 < a2) ? 1 : 0;                                     // 0x005861f4: slt $v0, $a1, $a2
    if (v0 != 0) goto label_0x5861c4;                           // 0x005861f8: bnez $v0, 0x5861c4
    v0 = a3 & 0xff;                                             // 0x005861fc: andi $v0, $a3, 0xff
    if (a1 != a2) goto label_0x586234;                          // 0x00586200: bne $a1, $a2, 0x586234
    /* nop */                                                   // 0x00586204: nop 
    a0 = a0 + s1;                                               // 0x00586208: addu $a0, $a0, $s1
    v0 = 0x5e << 16;                                            // 0x0058620c: lui $v0, 0x5e
    v1 = *(uint8_t*)((a0) + -1);                                // 0x00586210: lbu $v1, -1($a0)
    v0 = 0x005e31d0;  // v0 + 0x31d0                            // 0x00586214: addiu $v0, $v0, 0x31d0
    v0 = v0 + v1;                                               // 0x00586218: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x0058621c: lbu $v0, 0($v0)
    v0 = v0 & 1;                                                // 0x00586220: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x586234;                           // 0x00586224: beqz $v0, 0x586234
    /* nop */                                                   // 0x00586228: nop 
    *(uint8_t*)((a0) + -1) = 0;                                 // 0x0058622c: sb $zero, -1($a0)
    s0 = v1;                                                    // 0x00586230: move $s0, $v1
label_0x586234:
    func_00586280();  // 586280                                 // 0x00586234: jal 0x586280
    a0 = s1;                                                    // 0x00586238: move $a0, $s1
    v1 = s0 & 0xff;                                             // 0x0058623c: andi $v1, $s0, 0xff
    if (v1 != 0) goto label_0x586258;                           // 0x00586240: bnez $v1, 0x586258
    /* nop */                                                   // 0x00586244: nop 
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00586248: lw $v1, -0x5d74($gp)
    *(uint32_t*)((v1) + 4) = 0;                                 // 0x0058624c: sw $zero, 4($v1)
    goto label_0x58626c;                                        // 0x00586250: b 0x58626c
    *(uint8_t*)(s1) = 0;                                        // 0x00586254: sb $zero, 0($s1)
label_0x586258:
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00586258: lw $v1, -0x5d74($gp)
    a0 = 1;                                                     // 0x0058625c: addiu $a0, $zero, 1
    *(uint32_t*)((v1) + 4) = a0;                                // 0x00586260: sw $a0, 4($v1)
    *(uint8_t*)(s1) = s0;                                       // 0x00586264: sb $s0, 0($s1)
    *(uint8_t*)((s1) + 1) = 0;                                  // 0x00586268: sb $zero, 1($s1)
label_0x58626c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0058626c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00586270: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00586274: lq $s0, 0($sp)
    return;                                                     // 0x00586278: jr $ra
    sp = sp + 0x30;                                             // 0x0058627c: addiu $sp, $sp, 0x30
}