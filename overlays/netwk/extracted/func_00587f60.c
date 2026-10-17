void func_00587f60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00587f60: addiu $sp, $sp, -0x40
    a3 = a2 & 0xff;                                             // 0x00587f64: andi $a3, $a2, 0xff
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00587f68: sd $ra, 0x30($sp)
    at = 1 << 16;                                               // 0x00587f6c: lui $at, 1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00587f70: sq $s2, 0x20($sp)
    v0 = 4;                                                     // 0x00587f74: addiu $v0, $zero, 4
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00587f78: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x00587f7c: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00587f80: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x00587f84: move $s1, $a1
    a2 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00587f88: lw $a2, -0x5d74($gp)
    at = a2 + at;                                               // 0x00587f8c: addu $at, $a2, $at
    v1 = *(uint8_t*)((at) + -0x276e);                           // 0x00587f90: lbu $v1, -0x276e($at)
    v1 = v1 << 1;                                               // 0x00587f94: sll $v1, $v1, 1
    at = 1 << 16;                                               // 0x00587f98: lui $at, 1
    v1 = v1 + a2;                                               // 0x00587f9c: addu $v1, $v1, $a2
    at = v1 + at;                                               // 0x00587fa0: addu $at, $v1, $at
    v1 = *(uint16_t*)((at) + -0x2766);                          // 0x00587fa4: lhu $v1, -0x2766($at)
    at = 1 << 16;                                               // 0x00587fa8: lui $at, 1
    at = a2 + at;                                               // 0x00587fac: addu $at, $a2, $at
    *(uint16_t*)((at) + -0x276c) = v1;                          // 0x00587fb0: sh $v1, -0x276c($at)
    a2 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00587fb4: lw $a2, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00587fb8: lui $at, 1
    at = a2 + at;                                               // 0x00587fbc: addu $at, $a2, $at
    t0 = *(uint16_t*)((at) + -0x276c);                          // 0x00587fc0: lhu $t0, -0x276c($at)
    v1 = t0 << 1;                                               // 0x00587fc4: sll $v1, $t0, 1
    v1 = v1 + t0;                                               // 0x00587fc8: addu $v1, $v1, $t0
    v1 = v1 << 3;                                               // 0x00587fcc: sll $v1, $v1, 3
    v1 = v1 - t0;                                               // 0x00587fd0: subu $v1, $v1, $t0
    v1 = v1 << 2;                                               // 0x00587fd4: sll $v1, $v1, 2
    v1 = a2 + v1;                                               // 0x00587fd8: addu $v1, $a2, $v1
    if (a3 == v0) goto label_0x588128;                          // 0x00587fdc: beq $a3, $v0, 0x588128
    s0 = v1 + 0x24e0;                                           // 0x00587fe0: addiu $s0, $v1, 0x24e0
    v0 = 3;                                                     // 0x00587fe4: addiu $v0, $zero, 3
    if (a3 == v0) goto label_0x58812c;                          // 0x00587fe8: beq $a3, $v0, 0x58812c
    v0 = t0 & 0xffff;                                           // 0x00587fec: andi $v0, $t0, 0xffff
    a2 = 2;                                                     // 0x00587ff0: addiu $a2, $zero, 2
    if (a3 == a2) goto label_0x588074;                          // 0x00587ff4: beq $a3, $a2, 0x588074
    v1 = 1;                                                     // 0x00587ff8: addiu $v1, $zero, 1
    if (a3 == v1) goto label_0x58800c;                          // 0x00587ffc: beq $a3, $v1, 0x58800c
    at = (t0 < 2) ? 1 : 0;                                      // 0x00588000: slti $at, $t0, 2
    goto label_0x5881c8;                                        // 0x00588004: b 0x5881c8
    v0 = 0;                                                     // 0x00588008: move $v0, $zero
label_0x58800c:
    if (at == 0) goto label_0x58801c;                           // 0x0058800c: beqz $at, 0x58801c
    v0 = 0;                                                     // 0x00588010: move $v0, $zero
    goto label_0x5881cc;                                        // 0x00588014: b 0x5881cc
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00588018: ld $ra, 0x30($sp)
label_0x58801c:
    v0 = *(uint8_t*)((s0) + 0x1b);                              // 0x0058801c: lbu $v0, 0x1b($s0)
    if (v0 != v1) goto label_0x588044;                          // 0x00588020: bne $v0, $v1, 0x588044
    /* nop */                                                   // 0x00588024: nop 
    v0 = *(uint8_t*)((s0) + 0x4e);                              // 0x00588028: lbu $v0, 0x4e($s0)
    if (v0 == 0) goto label_0x5881c4;                           // 0x0058802c: beqz $v0, 0x5881c4
    /* nop */                                                   // 0x00588030: nop 
    func_00582440();  // 582440                                 // 0x00588034: jal 0x582440
    /* nop */                                                   // 0x00588038: nop 
    goto label_0x5881c4;                                        // 0x0058803c: b 0x5881c4
    /* nop */                                                   // 0x00588040: nop 
label_0x588044:
    if (v0 != a2) goto label_0x5881c4;                          // 0x00588044: bne $v0, $a2, 0x5881c4
    /* nop */                                                   // 0x00588048: nop 
    v0 = *(uint8_t*)((s0) + 0x4e);                              // 0x0058804c: lbu $v0, 0x4e($s0)
    if (v0 == 0) goto label_0x588060;                           // 0x00588050: beqz $v0, 0x588060
    /* nop */                                                   // 0x00588054: nop 
    func_00582ad0();  // 582ad0                                 // 0x00588058: jal 0x582ad0
    /* nop */                                                   // 0x0058805c: nop 
label_0x588060:
    a0 = s2;                                                    // 0x00588060: move $a0, $s2
    func_00582440();  // 582440                                 // 0x00588064: jal 0x582440
    a1 = s1;                                                    // 0x00588068: move $a1, $s1
    goto label_0x5881c4;                                        // 0x0058806c: b 0x5881c4
    /* nop */                                                   // 0x00588070: nop 
label_0x588074:
    if (t0 != 0) goto label_0x5880ac;                           // 0x00588074: bnez $t0, 0x5880ac
    at = (t0 < 2) ? 1 : 0;                                      // 0x00588078: slti $at, $t0, 2
    func_005867f0();  // 5867f0                                 // 0x0058807c: jal 0x5867f0
    /* nop */                                                   // 0x00588080: nop 
    func_00586aa0();  // 586aa0                                 // 0x00588084: jal 0x586aa0
    a0 = 1;                                                     // 0x00588088: addiu $a0, $zero, 1
    if (v0 >= 0) goto label_0x58809c;                           // 0x0058808c: bgez $v0, 0x58809c
    a0 = s2;                                                    // 0x00588090: move $a0, $s2
    goto label_0x5881c8;                                        // 0x00588094: b 0x5881c8
    v0 = -1;                                                    // 0x00588098: addiu $v0, $zero, -1
label_0x58809c:
    func_005820e0();  // 5820e0                                 // 0x0058809c: jal 0x5820e0
    a1 = s1;                                                    // 0x005880a0: move $a1, $s1
    goto label_0x5880c0;                                        // 0x005880a4: b 0x5880c0
    v1 = *(uint8_t*)((s0) + 0x1b);                              // 0x005880a8: lbu $v1, 0x1b($s0)
label_0x5880ac:
    if (at == 0) goto label_0x5880bc;                           // 0x005880ac: beqz $at, 0x5880bc
    v0 = 0;                                                     // 0x005880b0: move $v0, $zero
    goto label_0x5881c8;                                        // 0x005880b4: b 0x5881c8
    /* nop */                                                   // 0x005880b8: nop 
label_0x5880bc:
    v1 = *(uint8_t*)((s0) + 0x1b);                              // 0x005880bc: lbu $v1, 0x1b($s0)
label_0x5880c0:
    v0 = 2;                                                     // 0x005880c0: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x5880e8;                          // 0x005880c4: bne $v1, $v0, 0x5880e8
    v0 = 3;                                                     // 0x005880c8: addiu $v0, $zero, 3
    v0 = *(uint8_t*)((s0) + 0x4e);                              // 0x005880cc: lbu $v0, 0x4e($s0)
    if (v0 == 0) goto label_0x5881c4;                           // 0x005880d0: beqz $v0, 0x5881c4
    a0 = s2;                                                    // 0x005880d4: move $a0, $s2
    func_00582ad0();  // 582ad0                                 // 0x005880d8: jal 0x582ad0
    a1 = s1;                                                    // 0x005880dc: move $a1, $s1
    goto label_0x5881c4;                                        // 0x005880e0: b 0x5881c4
    /* nop */                                                   // 0x005880e4: nop 
label_0x5880e8:
    if (v1 == v0) goto label_0x5880fc;                          // 0x005880e8: beq $v1, $v0, 0x5880fc
    /* nop */                                                   // 0x005880ec: nop 
    v0 = 4;                                                     // 0x005880f0: addiu $v0, $zero, 4
    if (v1 != v0) goto label_0x5881c4;                          // 0x005880f4: bne $v1, $v0, 0x5881c4
    /* nop */                                                   // 0x005880f8: nop 
label_0x5880fc:
    v0 = *(uint8_t*)((s0) + 0x4e);                              // 0x005880fc: lbu $v0, 0x4e($s0)
    if (v0 == 0) goto label_0x588118;                           // 0x00588100: beqz $v0, 0x588118
    a0 = s2;                                                    // 0x00588104: move $a0, $s2
    a0 = s2;                                                    // 0x00588108: move $a0, $s2
    func_005833b0();  // 5833b0                                 // 0x0058810c: jal 0x5833b0
    a1 = s1;                                                    // 0x00588110: move $a1, $s1
    a0 = s2;                                                    // 0x00588114: move $a0, $s2
label_0x588118:
    func_00582ad0();  // 582ad0                                 // 0x00588118: jal 0x582ad0
    a1 = s1;                                                    // 0x0058811c: move $a1, $s1
    goto label_0x5881c4;                                        // 0x00588120: b 0x5881c4
    /* nop */                                                   // 0x00588124: nop 
label_0x588128:
    v0 = t0 & 0xffff;                                           // 0x00588128: andi $v0, $t0, 0xffff
label_0x58812c:
    if (v0 != 0) goto label_0x58815c;                           // 0x0058812c: bnez $v0, 0x58815c
    /* nop */                                                   // 0x00588130: nop 
    func_005867f0();  // 5867f0                                 // 0x00588134: jal 0x5867f0
    /* nop */                                                   // 0x00588138: nop 
    func_00586aa0();  // 586aa0                                 // 0x0058813c: jal 0x586aa0
    a0 = 1;                                                     // 0x00588140: addiu $a0, $zero, 1
    if (v0 >= 0) goto label_0x588154;                           // 0x00588144: bgez $v0, 0x588154
    a0 = s2;                                                    // 0x00588148: move $a0, $s2
    goto label_0x5881c8;                                        // 0x0058814c: b 0x5881c8
    v0 = -1;                                                    // 0x00588150: addiu $v0, $zero, -1
label_0x588154:
    func_005820e0();  // 5820e0                                 // 0x00588154: jal 0x5820e0
    a1 = s1;                                                    // 0x00588158: move $a1, $s1
label_0x58815c:
    v1 = *(uint8_t*)((s0) + 0x1b);                              // 0x0058815c: lbu $v1, 0x1b($s0)
    v0 = 1;                                                     // 0x00588160: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x58819c;                          // 0x00588164: bne $v1, $v0, 0x58819c
    v0 = 3;                                                     // 0x00588168: addiu $v0, $zero, 3
    func_00586840();  // 586840                                 // 0x0058816c: jal 0x586840
    /* nop */                                                   // 0x00588170: nop 
    func_00586aa0();  // 586aa0                                 // 0x00588174: jal 0x586aa0
    a0 = 2;                                                     // 0x00588178: addiu $a0, $zero, 2
    if (v0 >= 0) goto label_0x58818c;                           // 0x0058817c: bgez $v0, 0x58818c
    a0 = s2;                                                    // 0x00588180: move $a0, $s2
    goto label_0x5881c8;                                        // 0x00588184: b 0x5881c8
    v0 = -1;                                                    // 0x00588188: addiu $v0, $zero, -1
label_0x58818c:
    func_00582960();  // 582960                                 // 0x0058818c: jal 0x582960
    a1 = s1;                                                    // 0x00588190: move $a1, $s1
    goto label_0x5881c4;                                        // 0x00588194: b 0x5881c4
    /* nop */                                                   // 0x00588198: nop 
label_0x58819c:
    if (v1 == v0) goto label_0x5881b0;                          // 0x0058819c: beq $v1, $v0, 0x5881b0
    /* nop */                                                   // 0x005881a0: nop 
    v0 = 4;                                                     // 0x005881a4: addiu $v0, $zero, 4
    if (v1 != v0) goto label_0x5881c4;                          // 0x005881a8: bne $v1, $v0, 0x5881c4
    /* nop */                                                   // 0x005881ac: nop 
label_0x5881b0:
    v0 = *(uint8_t*)((s0) + 0x4e);                              // 0x005881b0: lbu $v0, 0x4e($s0)
    if (v0 == 0) goto label_0x5881c4;                           // 0x005881b4: beqz $v0, 0x5881c4
    a0 = s2;                                                    // 0x005881b8: move $a0, $s2
    func_005833b0();  // 5833b0                                 // 0x005881bc: jal 0x5833b0
    a1 = s1;                                                    // 0x005881c0: move $a1, $s1
label_0x5881c4:
    v0 = 0;                                                     // 0x005881c4: move $v0, $zero
label_0x5881c8:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005881c8: ld $ra, 0x30($sp)
label_0x5881cc:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005881cc: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005881d0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005881d4: lq $s0, 0($sp)
    return;                                                     // 0x005881d8: jr $ra
    sp = sp + 0x40;                                             // 0x005881dc: addiu $sp, $sp, 0x40
}