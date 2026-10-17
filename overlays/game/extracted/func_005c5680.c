void func_005c5680() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005c5680: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x005c5684: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005c5688: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c568c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x005c5690: lbu $v1, 8($a0)
    if (v1 == v0) goto label_0x5c56a4;                          // 0x005c5694: beq $v1, $v0, 0x5c56a4
    s0 = a0;                                                    // 0x005c5698: move $s0, $a0
    goto label_0x5c578c;                                        // 0x005c569c: b 0x5c578c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005c56a0: ld $ra, 0x10($sp)
label_0x5c56a4:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x005c56a4: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x5c5708;                           // 0x005c56a8: bnez $v0, 0x5c5708
    /* nop */                                                   // 0x005c56ac: nop 
    func_001afb10();  // 1afb10                                 // 0x005c56b0: jal 0x1afb10
    /* nop */                                                   // 0x005c56b4: nop 
    v1 = 1;                                                     // 0x005c56b8: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5c5708;                          // 0x005c56bc: bne $v0, $v1, 0x5c5708
    /* nop */                                                   // 0x005c56c0: nop 
    v0 = *(uint8_t*)((s0) + 0xbb4);                             // 0x005c56c4: lbu $v0, 0xbb4($s0)
    if (v0 == 0) goto label_0x5c5708;                           // 0x005c56c8: beqz $v0, 0x5c5708
    /* nop */                                                   // 0x005c56cc: nop 
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x005c56d0: lbu $v0, 9($s0)
    at = ((unsigned)v0 < (unsigned)0xc) ? 1 : 0;                // 0x005c56d4: sltiu $at, $v0, 0xc
    if (at == 0) goto label_0x5c5700;                           // 0x005c56d8: beqz $at, 0x5c5700
    v1 = 0x75 << 16;                                            // 0x005c56dc: lui $v1, 0x75
    v0 = v0 << 2;                                               // 0x005c56e0: sll $v0, $v0, 2
    v1 = 0x00751fa0;  // v1 + 0x1fa0                            // 0x005c56e4: addiu $v1, $v1, 0x1fa0
    v0 = v0 + v1;                                               // 0x005c56e8: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005c56ec: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005c56f0: jr $v0
    /* nop */                                                   // 0x005c56f4: nop 
    goto label_0x5c5788;                                        // 0x005c56f8: b 0x5c5788
    v0 = 0;                                                     // 0x005c56fc: move $v0, $zero
label_0x5c5700:
    goto label_0x5c5788;                                        // 0x005c5700: b 0x5c5788
    v0 = 1;                                                     // 0x005c5704: addiu $v0, $zero, 1
label_0x5c5708:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x005c5708: lbu $v1, 9($s0)
    v0 = 0xba;                                                  // 0x005c570c: addiu $v0, $zero, 0xba
    if (v1 == v0) goto label_0x5c5788;                          // 0x005c5710: beq $v1, $v0, 0x5c5788
    v0 = 1;                                                     // 0x005c5714: addiu $v0, $zero, 1
    v0 = 0xcd;                                                  // 0x005c5718: addiu $v0, $zero, 0xcd
    if (v1 == v0) goto label_0x5c5784;                          // 0x005c571c: beq $v1, $v0, 0x5c5784
    v0 = 0xc5;                                                  // 0x005c5720: addiu $v0, $zero, 0xc5
    if (v1 == v0) goto label_0x5c5784;                          // 0x005c5724: beq $v1, $v0, 0x5c5784
    /* nop */                                                   // 0x005c5728: nop 
    v0 = 0xa3;                                                  // 0x005c572c: addiu $v0, $zero, 0xa3
    if (v1 == v0) goto label_0x5c5784;                          // 0x005c5730: beq $v1, $v0, 0x5c5784
    v0 = 0x98;                                                  // 0x005c5734: addiu $v0, $zero, 0x98
    if (v1 == v0) goto label_0x5c5784;                          // 0x005c5738: beq $v1, $v0, 0x5c5784
    /* nop */                                                   // 0x005c573c: nop 
    v0 = 0x81;                                                  // 0x005c5740: addiu $v0, $zero, 0x81
    if (v1 == v0) goto label_0x5c5784;                          // 0x005c5744: beq $v1, $v0, 0x5c5784
    v0 = 0x74;                                                  // 0x005c5748: addiu $v0, $zero, 0x74
    if (v1 == v0) goto label_0x5c5784;                          // 0x005c574c: beq $v1, $v0, 0x5c5784
    /* nop */                                                   // 0x005c5750: nop 
    v0 = 0x6d;                                                  // 0x005c5754: addiu $v0, $zero, 0x6d
    if (v1 == v0) goto label_0x5c5784;                          // 0x005c5758: beq $v1, $v0, 0x5c5784
    v0 = 0x4a;                                                  // 0x005c575c: addiu $v0, $zero, 0x4a
    if (v1 == v0) goto label_0x5c5784;                          // 0x005c5760: beq $v1, $v0, 0x5c5784
    /* nop */                                                   // 0x005c5764: nop 
    v0 = 0x34;                                                  // 0x005c5768: addiu $v0, $zero, 0x34
    if (v1 == v0) goto label_0x5c5784;                          // 0x005c576c: beq $v1, $v0, 0x5c5784
    v0 = 0x1a;                                                  // 0x005c5770: addiu $v0, $zero, 0x1a
    if (v1 == v0) goto label_0x5c5784;                          // 0x005c5774: beq $v1, $v0, 0x5c5784
    /* nop */                                                   // 0x005c5778: nop 
    goto label_0x5c5788;                                        // 0x005c577c: b 0x5c5788
    v0 = 0;                                                     // 0x005c5780: move $v0, $zero
label_0x5c5784:
    v0 = 1;                                                     // 0x005c5784: addiu $v0, $zero, 1
label_0x5c5788:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005c5788: ld $ra, 0x10($sp)
label_0x5c578c:
    s0 = *(vec128_t*)(sp);                                      // 0x005c578c: lq $s0, 0($sp)
    return;                                                     // 0x005c5790: jr $ra
    sp = sp + 0x20;                                             // 0x005c5794: addiu $sp, $sp, 0x20
}