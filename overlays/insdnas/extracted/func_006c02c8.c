void func_006c02c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006c02c8: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x006c02cc: sd $s0, 0x30($sp)
    s0 = a0;                                                    // 0x006c02d0: move $s0, $a0
    a0 = sp;                                                    // 0x006c02d4: move $a0, $sp
    *(uint64_t*)((sp) + 0x38) = s1;                             // 0x006c02d8: sd $s1, 0x38($sp)
    *(uint64_t*)((sp) + 0x48) = s3;                             // 0x006c02dc: sd $s3, 0x48($sp)
    s3 = a3;                                                    // 0x006c02e0: move $s3, $a3
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006c02e4: sd $s4, 0x50($sp)
    s4 = a1;                                                    // 0x006c02e8: move $s4, $a1
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006c02ec: sd $s6, 0x60($sp)
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006c02f0: sd $s2, 0x40($sp)
    *(uint64_t*)((sp) + 0x58) = s5;                             // 0x006c02f4: sd $s5, 0x58($sp)
    *(uint64_t*)((sp) + 0x68) = ra;                             // 0x006c02f8: sd $ra, 0x68($sp)
    func_006bed70();  // 6bed70                                 // 0x006c02fc: jal 0x6bed70
    s1 = a2;                                                    // 0x006c0300: move $s1, $a2
    s6 = sp + 0x10;                                             // 0x006c0304: addiu $s6, $sp, 0x10
    func_006bed70();  // 6bed70                                 // 0x006c0308: jal 0x6bed70
    a0 = s6;                                                    // 0x006c030c: move $a0, $s6
    goto label_0x6c03d0;                                        // 0x006c0310: b 0x6c03d0
    s5 = *(int32_t*)((s4) + 4);                                 // 0x006c0314: lw $s5, 4($s4)
label_0x6c0318:
    func_006bd118();  // 6bd118                                 // 0x006c0318: jal 0x6bd118
    a1 = sp;                                                    // 0x006c031c: move $a1, $sp
    s0 = v0;                                                    // 0x006c0320: move $s0, $v0
    if (s0 != 0) goto label_0x6c0448;                           // 0x006c0324: bnez $s0, 0x6c0448
    /* nop */                                                   // 0x006c0328: nop 
    a0 = s4;                                                    // 0x006c032c: move $a0, $s4
    func_006bd118();  // 6bd118                                 // 0x006c0330: jal 0x6bd118
    a1 = s6;                                                    // 0x006c0334: move $a1, $s6
    s0 = v0;                                                    // 0x006c0338: move $s0, $v0
    if (s0 != 0) goto label_0x6c0448;                           // 0x006c033c: bnez $s0, 0x6c0448
    /* nop */                                                   // 0x006c0340: nop 
    a0 = s2 + -3;                                               // 0x006c0344: addiu $a0, $s2, -3
    a1 = sp;                                                    // 0x006c0348: move $a1, $sp
    v0 = (a0 < 0) ? 1 : 0;                                      // 0x006c034c: slti $v0, $a0, 0
    func_006c1b08();  // 6c1b08                                 // 0x006c0350: jal 0x6c1b08
    if (v0 != 0) a0 = 0;                                        // 0x006c0354: movn $a0, $zero, $v0
    a0 = s5 + -2;                                               // 0x006c0358: addiu $a0, $s5, -2
    v0 = (a0 < 0) ? 1 : 0;                                      // 0x006c035c: slti $v0, $a0, 0
    a1 = s6;                                                    // 0x006c0360: move $a1, $s6
    func_006c1b08();  // 6c1b08                                 // 0x006c0364: jal 0x6c1b08
    if (v0 != 0) a0 = 0;                                        // 0x006c0368: movn $a0, $zero, $v0
    a1 = *(int32_t*)((sp) + 0x14);                              // 0x006c036c: lw $a1, 0x14($sp)
    a3 = sp + 0x20;                                             // 0x006c0370: addiu $a3, $sp, 0x20
    a0 = *(int32_t*)((sp) + 4);                                 // 0x006c0374: lw $a0, 4($sp)
    t0 = sp + 0x28;                                             // 0x006c0378: addiu $t0, $sp, 0x28
    v1 = *(int32_t*)((sp) + 0x18);                              // 0x006c037c: lw $v1, 0x18($sp)
    a1 = a1 << 3;                                               // 0x006c0380: sll $a1, $a1, 3
    v0 = *(int32_t*)((sp) + 8);                                 // 0x006c0384: lw $v0, 8($sp)
    a0 = a0 << 3;                                               // 0x006c0388: sll $a0, $a0, 3
    v1 = v1 + a1;                                               // 0x006c038c: addu $v1, $v1, $a1
    v0 = v0 + a0;                                               // 0x006c0390: addu $v0, $v0, $a0
    a0 = *(int64_t*)((v1) + -8);                                // 0x006c0394: ld $a0, -8($v1)
    a2 = *(int64_t*)((v0) + -0x10);                             // 0x006c0398: ld $a2, -0x10($v0)
    func_006c0488();  // 6c0488                                 // 0x006c039c: jal 0x6c0488
    a1 = *(int64_t*)((v0) + -8);                                // 0x006c03a0: ld $a1, -8($v0)
    v1 = *(int32_t*)((s1) + 8);                                 // 0x006c03a4: lw $v1, 8($s1)
    v0 = *(int64_t*)((sp) + 0x20);                              // 0x006c03a8: ld $v0, 0x20($sp)
    a3 = 1;                                                     // 0x006c03ac: addiu $a3, $zero, 1
    a0 = s1;                                                    // 0x006c03b0: move $a0, $s1
    a1 = s4;                                                    // 0x006c03b4: move $a1, $s4
    *(uint64_t*)(v1) = v0;                                      // 0x006c03b8: sd $v0, 0($v1)
    a2 = s3;                                                    // 0x006c03bc: move $a2, $s3
    func_006bfa88();  // 6bfa88                                 // 0x006c03c0: jal 0x6bfa88
    *(uint32_t*)((s1) + 4) = a3;                                // 0x006c03c4: sw $a3, 4($s1)
    goto label_0x6c0448;                                        // 0x006c03c8: b 0x6c0448
    /* nop */                                                   // 0x006c03cc: nop 
label_0x6c03d0:
    s2 = *(int32_t*)((s0) + 4);                                 // 0x006c03d0: lw $s2, 4($s0)
    v0 = (s5 < s2) ? 1 : 0;                                     // 0x006c03d4: slt $v0, $s5, $s2
    if (v0 != 0) goto label_0x6c0318;                           // 0x006c03d8: bnez $v0, 0x6c0318
    a0 = s0;                                                    // 0x006c03dc: move $a0, $s0
    v0 = *(int32_t*)(s3);                                       // 0x006c03e0: lw $v0, 0($s3)
    if (v0 > 0) { v0 = *(int32_t*)((s3) + 8); goto label_0x6c0408; }  // 0x006c03e4: bgtzl $v0, 0x6c0408
    /* (delay slot executed only when the branch above is taken) */  // 0x006c03e8: lw $v0, 8($s3)
    a0 = 2;                                                     // 0x006c03ec: addiu $a0, $zero, 2
    func_006beec8();  // 6beec8                                 // 0x006c03f0: jal 0x6beec8
    a1 = s3;                                                    // 0x006c03f4: move $a1, $s3
    s0 = v0;                                                    // 0x006c03f8: move $s0, $v0
    if (s0 != 0) goto label_0x6c0448;                           // 0x006c03fc: bnez $s0, 0x6c0448
    /* nop */                                                   // 0x006c0400: nop 
    v0 = *(int32_t*)((s3) + 8);                                 // 0x006c0404: lw $v0, 8($s3)
label_0x6c0408:
    s2 = 1;                                                     // 0x006c0408: addiu $s2, $zero, 1
    *(uint64_t*)(v0) = 0;                                       // 0x006c040c: sd $zero, 0($v0)
    *(uint32_t*)((s3) + 4) = s2;                                // 0x006c0410: sw $s2, 4($s3)
    v0 = *(int32_t*)(s1);                                       // 0x006c0414: lw $v0, 0($s1)
    if (v0 > 0) { v0 = *(int32_t*)((s1) + 8); goto label_0x6c043c; }  // 0x006c0418: bgtzl $v0, 0x6c043c
    /* (delay slot executed only when the branch above is taken) */  // 0x006c041c: lw $v0, 8($s1)
    a0 = 2;                                                     // 0x006c0420: addiu $a0, $zero, 2
    func_006beec8();  // 6beec8                                 // 0x006c0424: jal 0x6beec8
    a1 = s1;                                                    // 0x006c0428: move $a1, $s1
    s0 = v0;                                                    // 0x006c042c: move $s0, $v0
    if (s0 != 0) goto label_0x6c0448;                           // 0x006c0430: bnez $s0, 0x6c0448
    /* nop */                                                   // 0x006c0434: nop 
    v0 = *(int32_t*)((s1) + 8);                                 // 0x006c0438: lw $v0, 8($s1)
label_0x6c043c:
    s0 = 0;                                                     // 0x006c043c: move $s0, $zero
    *(uint64_t*)(v0) = 0;                                       // 0x006c0440: sd $zero, 0($v0)
    *(uint32_t*)((s1) + 4) = s2;                                // 0x006c0444: sw $s2, 4($s1)
label_0x6c0448:
    func_006bed80();  // 6bed80                                 // 0x006c0448: jal 0x6bed80
    a0 = sp;                                                    // 0x006c044c: move $a0, $sp
    func_006bed80();  // 6bed80                                 // 0x006c0450: jal 0x6bed80
    a0 = s6;                                                    // 0x006c0454: move $a0, $s6
    v0 = s0;                                                    // 0x006c0458: move $v0, $s0
    s1 = *(int64_t*)((sp) + 0x38);                              // 0x006c045c: ld $s1, 0x38($sp)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x006c0460: ld $s0, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006c0464: ld $s2, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x48);                              // 0x006c0468: ld $s3, 0x48($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006c046c: ld $s4, 0x50($sp)
    s5 = *(int64_t*)((sp) + 0x58);                              // 0x006c0470: ld $s5, 0x58($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006c0474: ld $s6, 0x60($sp)
    ra = *(int64_t*)((sp) + 0x68);                              // 0x006c0478: ld $ra, 0x68($sp)
    return;                                                     // 0x006c047c: jr $ra
    sp = sp + 0x70;                                             // 0x006c0480: addiu $sp, $sp, 0x70
}