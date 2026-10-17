void func_00552630() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00552630: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00552634: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00552638: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x0055263c: move $s0, $a0
    func_00589630();  // 589630                                 // 0x00552640: jal 0x589630
    a0 = *(uint8_t*)((a0) + 3);                                 // 0x00552644: lbu $a0, 3($a0)
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x00552648: lbu $v1, 8($s0)
    a1 = (int64_t)v0 << 0x38;                                   // 0x0055264c: dsll32 $a1, $v0, 0x18
    a0 = 1;                                                     // 0x00552650: addiu $a0, $zero, 1
    if (v1 == a0) goto label_0x55267c;                          // 0x00552654: beq $v1, $a0, 0x55267c
    a1 = (int64_t)a1 >> 0x38;                                   // 0x00552658: dsra32 $a1, $a1, 0x18
    if (v1 == 0) goto label_0x55266c;                           // 0x0055265c: beqz $v1, 0x55266c
    /* nop */                                                   // 0x00552660: nop 
    goto label_0x55271c;                                        // 0x00552664: b 0x55271c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00552668: ld $ra, 0x10($sp)
label_0x55266c:
    v1 = v1 + 1;                                                // 0x0055266c: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00552670: sb $v1, 8($s0)
    goto label_0x552718;                                        // 0x00552674: b 0x552718
    *(uint8_t*)((s0) + 1) = a0;                                 // 0x00552678: sb $a0, 1($s0)
label_0x55267c:
    v1 = v1 + 1;                                                // 0x0055267c: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00552680: sb $v1, 8($s0)
    v1 = *(uint8_t*)((s0) + 0x116);                             // 0x00552684: lbu $v1, 0x116($s0)
    if (v1 == 0) goto label_0x5526e4;                           // 0x00552688: beqz $v1, 0x5526e4
    /* nop */                                                   // 0x0055268c: nop 
    v1 = *(uint8_t*)((s0) + 0x117);                             // 0x00552690: lbu $v1, 0x117($s0)
    a0 = 0xff;                                                  // 0x00552694: addiu $a0, $zero, 0xff
    if (v1 == a0) goto label_0x5526ac;                          // 0x00552698: beq $v1, $a0, 0x5526ac
    /* nop */                                                   // 0x0055269c: nop 
    v1 = *(uint8_t*)((s0) + 0x118);                             // 0x005526a0: lbu $v1, 0x118($s0)
    if (v1 != a0) goto label_0x5526c8;                          // 0x005526a4: bne $v1, $a0, 0x5526c8
    /* nop */                                                   // 0x005526a8: nop 
label_0x5526ac:
    v1 = *(uint8_t*)((s0) + 0x119);                             // 0x005526ac: lbu $v1, 0x119($s0)
    a0 = 0xff;                                                  // 0x005526b0: addiu $a0, $zero, 0xff
    if (v1 == a0) goto label_0x5526e4;                          // 0x005526b4: beq $v1, $a0, 0x5526e4
    /* nop */                                                   // 0x005526b8: nop 
    v1 = *(uint8_t*)((s0) + 0x11a);                             // 0x005526bc: lbu $v1, 0x11a($s0)
    if (v1 == a0) goto label_0x5526e4;                          // 0x005526c0: beq $v1, $a0, 0x5526e4
    /* nop */                                                   // 0x005526c4: nop 
label_0x5526c8:
    *(uint8_t*)((s0) + 0x116) = 0;                              // 0x005526c8: sb $zero, 0x116($s0)
    v1 = 1;                                                     // 0x005526cc: addiu $v1, $zero, 1
    a0 = *(uint8_t*)((s0) + 0x115);                             // 0x005526d0: lbu $a0, 0x115($s0)
    a0 = a0 | 1;                                                // 0x005526d4: ori $a0, $a0, 1
    *(uint8_t*)((s0) + 0x115) = a0;                             // 0x005526d8: sb $a0, 0x115($s0)
    goto label_0x552718;                                        // 0x005526dc: b 0x552718
    *(uint16_t*)((s0) + 0x12) = v1;                             // 0x005526e0: sh $v1, 0x12($s0)
label_0x5526e4:
    a1 = (int64_t)a1 << 0x38;                                   // 0x005526e4: dsll32 $a1, $a1, 0x18
    v0 = 0x72 << 16;                                            // 0x005526e8: lui $v0, 0x72
    a1 = (int64_t)a1 >> 0x38;                                   // 0x005526ec: dsra32 $a1, $a1, 0x18
    v0 = 0x00726f96;  // v0 + 0x6f96                            // 0x005526f0: addiu $v0, $v0, 0x6f96
    v1 = a1 << 4;                                               // 0x005526f4: sll $v1, $a1, 4
    a0 = s0;                                                    // 0x005526f8: move $a0, $s0
    v1 = v1 + a1;                                               // 0x005526fc: addu $v1, $v1, $a1
    a2 = 0;                                                     // 0x00552700: move $a2, $zero
    v1 = v1 << 2;                                               // 0x00552704: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00552708: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x0055270c: lbu $v0, 0($v0)
    func_005abda0();  // 5abda0                                 // 0x00552710: jal 0x5abda0
    a1 = v0 + 0x100;                                            // 0x00552714: addiu $a1, $v0, 0x100
label_0x552718:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00552718: ld $ra, 0x10($sp)
label_0x55271c:
    s0 = *(vec128_t*)(sp);                                      // 0x0055271c: lq $s0, 0($sp)
    return;                                                     // 0x00552720: jr $ra
    sp = sp + 0x20;                                             // 0x00552724: addiu $sp, $sp, 0x20
}