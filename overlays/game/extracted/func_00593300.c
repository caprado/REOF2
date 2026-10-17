void func_00593300() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00593300: addiu $sp, $sp, -0x20
    v1 = 3;                                                     // 0x00593304: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00593308: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0059330c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xfd4);                             // 0x00593310: lbu $a1, 0xfd4($a0)
    if (a1 == v1) goto label_0x5933bc;                          // 0x00593314: beq $a1, $v1, 0x5933bc
    s0 = a0;                                                    // 0x00593318: move $s0, $a0
    v1 = 2;                                                     // 0x0059331c: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x59337c;                          // 0x00593320: beq $a1, $v1, 0x59337c
    a0 = s0;                                                    // 0x00593324: move $a0, $s0
    v1 = 1;                                                     // 0x00593328: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x593348;                          // 0x0059332c: beq $a1, $v1, 0x593348
    /* nop */                                                   // 0x00593330: nop 
    if (a1 == 0) goto label_0x593344;                           // 0x00593334: beqz $a1, 0x593344
    v1 = a1 + 1;                                                // 0x00593338: addiu $v1, $a1, 1
    goto label_0x5933c8;                                        // 0x0059333c: b 0x5933c8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00593340: ld $ra, 0x10($sp)
label_0x593344:
    *(uint8_t*)((s0) + 0xfd4) = v1;                             // 0x00593344: sb $v1, 0xfd4($s0)
label_0x593348:
    a0 = *(uint8_t*)((s0) + 0xfd4);                             // 0x00593348: lbu $a0, 0xfd4($s0)
    v1 = 0xf;                                                   // 0x0059334c: addiu $v1, $zero, 0xf
    a0 = a0 + 1;                                                // 0x00593350: addiu $a0, $a0, 1
    *(uint8_t*)((s0) + 0xfd4) = a0;                             // 0x00593354: sb $a0, 0xfd4($s0)
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x00593358: lbu $a0, 9($s0)
    if (a0 == v1) goto label_0x5933c4;                          // 0x0059335c: beq $a0, $v1, 0x5933c4
    /* nop */                                                   // 0x00593360: nop 
    v0 = 1;                                                     // 0x00593364: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00593368: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x0059336c: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00593370: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00593374: sb $zero, 0xa($s0)
    a0 = s0;                                                    // 0x00593378: move $a0, $s0
label_0x59337c:
    func_00640870();  // 640870                                 // 0x0059337c: jal 0x640870
    /* nop */                                                   // 0x00593380: nop 
    a0 = s0;                                                    // 0x00593384: move $a0, $s0
    func_00639af0();  // 639af0                                 // 0x00593388: jal 0x639af0
    a1 = s0 + 0xffc;                                            // 0x0059338c: addiu $a1, $s0, 0xffc
    v1 = 0x4248 << 16;                                          // 0x00593390: lui $v1, 0x4248
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00593394: mtc1 $v1, $f1
    /* nop */                                                   // 0x00593398: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x0059339c: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x5933c4;                         // 0x005933a0: bc1f 0x5933c4
    /* nop */                                                   // 0x005933a4: nop 
    *(uint8_t*)((s0) + 0xfe8) = 0;                              // 0x005933a8: sb $zero, 0xfe8($s0)
    v1 = *(uint8_t*)((s0) + 0xfd4);                             // 0x005933ac: lbu $v1, 0xfd4($s0)
    v1 = v1 + 1;                                                // 0x005933b0: addiu $v1, $v1, 1
    goto label_0x5933c4;                                        // 0x005933b4: b 0x5933c4
    *(uint8_t*)((s0) + 0xfd4) = v1;                             // 0x005933b8: sb $v1, 0xfd4($s0)
label_0x5933bc:
    func_00640870();  // 640870                                 // 0x005933bc: jal 0x640870
    /* nop */                                                   // 0x005933c0: nop 
label_0x5933c4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005933c4: ld $ra, 0x10($sp)
label_0x5933c8:
    s0 = *(vec128_t*)(sp);                                      // 0x005933c8: lq $s0, 0($sp)
    return;                                                     // 0x005933cc: jr $ra
    sp = sp + 0x20;                                             // 0x005933d0: addiu $sp, $sp, 0x20
}