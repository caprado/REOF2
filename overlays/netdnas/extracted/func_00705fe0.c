void func_00705fe0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x00705fe0: addiu $sp, $sp, -0x70
    v1 = 0x103;                                                 // 0x00705fe4: addiu $v1, $zero, 0x103
    *(uint64_t*)((sp) + 0x38) = s3;                             // 0x00705fe8: sd $s3, 0x38($sp)
    s3 = a1;                                                    // 0x00705fec: move $s3, $a1
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x00705ff0: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x00705ff4: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x50) = s6;                             // 0x00705ff8: sd $s6, 0x50($sp)
    s6 = t0;                                                    // 0x00705ffc: move $s6, $t0
    *(uint64_t*)((sp) + 0x58) = s7;                             // 0x00706000: sd $s7, 0x58($sp)
    s7 = a2;                                                    // 0x00706004: move $s7, $a2
    *(uint64_t*)((sp) + 0x60) = fp;                             // 0x00706008: sd $fp, 0x60($sp)
    *(uint32_t*)((sp) + 0x10) = t1;                             // 0x0070600c: sw $t1, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x00706010: sd $s0, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = s1;                             // 0x00706014: sd $s1, 0x28($sp)
    *(uint64_t*)((sp) + 0x48) = s5;                             // 0x00706018: sd $s5, 0x48($sp)
    *(uint64_t*)((sp) + 0x68) = ra;                             // 0x0070601c: sd $ra, 0x68($sp)
    *(uint32_t*)(s3) = 0;                                       // 0x00706020: sw $zero, 0($s3)
    *(uint32_t*)((sp) + 8) = 0;                                 // 0x00706024: sw $zero, 8($sp)
    v0 = *(int32_t*)((sp) + 0x10);                              // 0x00706028: lw $v0, 0x10($sp)
    s2 = v0 << 2;                                               // 0x0070602c: sll $s2, $v0, 2
    s4 = s2 + s6;                                               // 0x00706030: addu $s4, $s2, $s6
    a1 = *(int32_t*)(s4);                                       // 0x00706034: lw $a1, 0($s4)
    *(uint32_t*)((sp) + 0xc) = a3;                              // 0x00706038: sw $a3, 0xc($sp)
    v0 = *(int32_t*)((a1) + 8);                                 // 0x0070603c: lw $v0, 8($a1)
    if (v0 != v1) goto label_0x706170;                          // 0x00706040: bne $v0, $v1, 0x706170
    fp = a0;                                                    // 0x00706044: move $fp, $a0
    v1 = *(int32_t*)((sp) + 0x10);                              // 0x00706048: lw $v1, 0x10($sp)
    v0 = 0x74 << 16;                                            // 0x0070604c: lui $v0, 0x74
    a1 = 0x00745698;  // v0 + 0x5698                            // 0x00706050: addiu $a1, $v0, 0x5698
    s1 = v1 + -1;                                               // 0x00706054: addiu $s1, $v1, -1
    s2 = s1 << 2;                                               // 0x00706058: sll $s2, $s1, 2
    v0 = s2 + s6;                                               // 0x0070605c: addu $v0, $s2, $s6
    v1 = *(int32_t*)(v0);                                       // 0x00706060: lw $v1, 0($v0)
    a0 = *(int32_t*)(v1);                                       // 0x00706064: lw $a0, 0($v1)
    if (a0 == a1) goto label_0x706158;                          // 0x00706068: beq $a0, $a1, 0x706158
    s5 = fp + s7;                                               // 0x0070606c: addu $s5, $fp, $s7
    s0 = s5;                                                    // 0x00706070: move $s0, $s5
    a2 = *(int32_t*)(s3);                                       // 0x00706074: lw $a2, 0($s3)
label_0x706078:
    a0 = fp;                                                    // 0x00706078: move $a0, $fp
    a1 = sp;                                                    // 0x0070607c: move $a1, $sp
    t1 = s1;                                                    // 0x00706080: move $t1, $s1
    a2 = s7 - a2;                                               // 0x00706084: subu $a2, $s7, $a2
    a3 = sp + 4;                                                // 0x00706088: addiu $a3, $sp, 4
    func_00705fe0();  // 705fe0                                 // 0x0070608c: jal 0x705fe0
    t0 = s6;                                                    // 0x00706090: move $t0, $s6
    a1 = *(int32_t*)(s4);                                       // 0x00706094: lw $a1, 0($s4)
    v0 = 0x74 << 16;                                            // 0x00706098: lui $v0, 0x74
    v1 = 0x00745699;  // v0 + 0x5699                            // 0x0070609c: addiu $v1, $v0, 0x5699
    v0 = *(int32_t*)(a1);                                       // 0x007060a0: lw $v0, 0($a1)
    if (v0 != v1) goto label_0x706118;                          // 0x007060a4: bne $v0, $v1, 0x706118
    a0 = sp + 8;                                                // 0x007060a8: addiu $a0, $sp, 8
    a3 = *(int32_t*)(s3);                                       // 0x007060ac: lw $a3, 0($s3)
    a2 = *(int32_t*)(sp);                                       // 0x007060b0: lw $a2, 0($sp)
    t0 = a3;                                                    // 0x007060b4: move $t0, $a3
    a1 = a3 + a2;                                               // 0x007060b8: addu $a1, $a3, $a2
    a3 = s0 - a3;                                               // 0x007060bc: subu $a3, $s0, $a3
    func_007062f8();  // 7062f8                                 // 0x007060c0: jal 0x7062f8
    a1 = s0 - a1;                                               // 0x007060c4: subu $a1, $s0, $a1
    v1 = *(int32_t*)((sp) + 8);                                 // 0x007060c8: lw $v1, 8($sp)
    if (v1 == 0) goto label_0x706118;                           // 0x007060cc: beqz $v1, 0x706118
    a2 = v1;                                                    // 0x007060d0: move $a2, $v1
    a1 = *(int32_t*)(s3);                                       // 0x007060d4: lw $a1, 0($s3)
    a0 = *(int32_t*)(sp);                                       // 0x007060d8: lw $a0, 0($sp)
    a0 = a1 + a0;                                               // 0x007060dc: addu $a0, $a1, $a0
    a1 = s5 - a1;                                               // 0x007060e0: subu $a1, $s5, $a1
    func_007142d8();  // 7142d8                                 // 0x007060e4: jal 0x7142d8
    a0 = s5 - a0;                                               // 0x007060e8: subu $a0, $s5, $a0
    a0 = *(int32_t*)(s3);                                       // 0x007060ec: lw $a0, 0($s3)
    a2 = *(int32_t*)(sp);                                       // 0x007060f0: lw $a2, 0($sp)
    t1 = s1;                                                    // 0x007060f4: move $t1, $s1
    v0 = *(int32_t*)((sp) + 8);                                 // 0x007060f8: lw $v0, 8($sp)
    a1 = sp;                                                    // 0x007060fc: move $a1, $sp
    a0 = a0 + a2;                                               // 0x00706100: addu $a0, $a0, $a2
    a3 = sp + 4;                                                // 0x00706104: addiu $a3, $sp, 4
    a0 = s5 - a0;                                               // 0x00706108: subu $a0, $s5, $a0
    t0 = s6;                                                    // 0x0070610c: move $t0, $s6
    func_00705fe0();  // 705fe0                                 // 0x00706110: jal 0x705fe0
    a0 = a0 + v0;                                               // 0x00706114: addu $a0, $a0, $v0
label_0x706118:
    v0 = 0x74 << 16;                                            // 0x00706118: lui $v0, 0x74
    v1 = *(int32_t*)(s3);                                       // 0x0070611c: lw $v1, 0($s3)
    a1 = *(int32_t*)(sp);                                       // 0x00706120: lw $a1, 0($sp)
    a2 = 0x00745698;  // v0 + 0x5698                            // 0x00706124: addiu $a2, $v0, 0x5698
    v0 = *(int32_t*)((sp) + 4);                                 // 0x00706128: lw $v0, 4($sp)
    v1 = v1 + a1;                                               // 0x0070612c: addu $v1, $v1, $a1
    s1 = s1 - v0;                                               // 0x00706130: subu $s1, $s1, $v0
    *(uint32_t*)(s3) = v1;                                      // 0x00706134: sw $v1, 0($s3)
    s2 = s1 << 2;                                               // 0x00706138: sll $s2, $s1, 2
    a0 = s2 + s6;                                               // 0x0070613c: addu $a0, $s2, $s6
    v0 = *(int32_t*)(a0);                                       // 0x00706140: lw $v0, 0($a0)
    v1 = *(int32_t*)(v0);                                       // 0x00706144: lw $v1, 0($v0)
    if (v1 != a2) { a2 = *(int32_t*)(s3); goto label_0x706078; }  // 0x00706148: bnel $v1, $a2, 0x706078
    /* (delay slot executed only when the branch above is taken) */  // 0x0070614c: lw $a2, 0($s3)
    goto label_0x70615c;                                        // 0x00706150: b 0x70615c
    v1 = *(int32_t*)((sp) + 0x10);                              // 0x00706154: lw $v1, 0x10($sp)
label_0x706158:
    v1 = *(int32_t*)((sp) + 0x10);                              // 0x00706158: lw $v1, 0x10($sp)
label_0x70615c:
    v0 = v1 - s1;                                               // 0x0070615c: subu $v0, $v1, $s1
    v1 = *(int32_t*)((sp) + 0xc);                               // 0x00706160: lw $v1, 0xc($sp)
    v0 = v0 + 1;                                                // 0x00706164: addiu $v0, $v0, 1
    goto label_0x706260;                                        // 0x00706168: b 0x706260
    *(uint32_t*)(v1) = v0;                                      // 0x0070616c: sw $v0, 0($v1)
label_0x706170:
    a0 = *(int32_t*)((a1) + 4);                                 // 0x00706170: lw $a0, 4($a1)
    s5 = fp + s7;                                               // 0x00706174: addu $s5, $fp, $s7
    a1 = *(int32_t*)(a1);                                       // 0x00706178: lw $a1, 0($a1)
    s7 = s5;                                                    // 0x0070617c: move $s7, $s5
    a2 = a0;                                                    // 0x00706180: move $a2, $a0
    a0 = s5 - a0;                                               // 0x00706184: subu $a0, $s5, $a0
    func_007142b0();  // 7142b0                                 // 0x00706188: jal 0x7142b0
    s1 = *(int32_t*)((sp) + 0x10);                              // 0x0070618c: lw $s1, 0x10($sp)
    a0 = *(int32_t*)(s4);                                       // 0x00706190: lw $a0, 0($s4)
    v0 = *(int32_t*)(s3);                                       // 0x00706194: lw $v0, 0($s3)
    v1 = *(int32_t*)((a0) + 4);                                 // 0x00706198: lw $v1, 4($a0)
    v0 = v0 + v1;                                               // 0x0070619c: addu $v0, $v0, $v1
    *(uint32_t*)(s3) = v0;                                      // 0x007061a0: sw $v0, 0($s3)
    v0 = *(int32_t*)((sp) + 0x10);                              // 0x007061a4: lw $v0, 0x10($sp)
    if (v0 == 0) { s2 = 0; goto label_0x706230; }               // 0x007061a8: beqzl $v0, 0x706230
    /* (delay slot executed only when the branch above is taken) */  // 0x007061ac: move $s2, $zero
    v1 = *(int32_t*)((s4) + -4);                                // 0x007061b0: lw $v1, -4($s4)
    v0 = *(int32_t*)((v1) + 8);                                 // 0x007061b4: lw $v0, 8($v1)
    v0 = v0 & 0x800;                                            // 0x007061b8: andi $v0, $v0, 0x800
    if (v0 == 0) goto label_0x706230;                           // 0x007061bc: beqz $v0, 0x706230
    s0 = s4;                                                    // 0x007061c0: move $s0, $s4
    s4 = s2;                                                    // 0x007061c4: move $s4, $s2
    s0 = s0 + -4;                                               // 0x007061c8: addiu $s0, $s0, -4
    /* nop */                                                   // 0x007061cc: nop 
label_0x7061d0:
    a0 = *(int32_t*)(s3);                                       // 0x007061d0: lw $a0, 0($s3)
    v0 = *(int32_t*)(s0);                                       // 0x007061d4: lw $v0, 0($s0)
    s4 = s4 + -4;                                               // 0x007061d8: addiu $s4, $s4, -4
    s1 = s1 + -1;                                               // 0x007061dc: addiu $s1, $s1, -1
    s2 = s4;                                                    // 0x007061e0: move $s2, $s4
    a2 = *(int32_t*)((v0) + 4);                                 // 0x007061e4: lw $a2, 4($v0)
    a1 = *(int32_t*)(v0);                                       // 0x007061e8: lw $a1, 0($v0)
    a0 = a0 + a2;                                               // 0x007061ec: addu $a0, $a0, $a2
    func_007142b0();  // 7142b0                                 // 0x007061f0: jal 0x7142b0
    a0 = s7 - a0;                                               // 0x007061f4: subu $a0, $s7, $a0
    a0 = *(int32_t*)(s0);                                       // 0x007061f8: lw $a0, 0($s0)
    v0 = *(int32_t*)(s3);                                       // 0x007061fc: lw $v0, 0($s3)
    v1 = *(int32_t*)((a0) + 4);                                 // 0x00706200: lw $v1, 4($a0)
    v0 = v0 + v1;                                               // 0x00706204: addu $v0, $v0, $v1
    if (s1 == 0) goto label_0x706230;                           // 0x00706208: beqz $s1, 0x706230
    *(uint32_t*)(s3) = v0;                                      // 0x0070620c: sw $v0, 0($s3)
    v1 = *(int32_t*)((s0) + -4);                                // 0x00706210: lw $v1, -4($s0)
    v0 = *(int32_t*)((v1) + 8);                                 // 0x00706214: lw $v0, 8($v1)
    v0 = v0 & 0x800;                                            // 0x00706218: andi $v0, $v0, 0x800
    if (v0 != 0) goto label_0x7061d0;                           // 0x0070621c: bnez $v0, 0x7061d0
    s0 = s0 + -4;                                               // 0x00706220: addiu $s0, $s0, -4
    goto label_0x706234;                                        // 0x00706224: b 0x706234
    v1 = *(int32_t*)((sp) + 0x10);                              // 0x00706228: lw $v1, 0x10($sp)
    /* nop */                                                   // 0x0070622c: nop 
label_0x706230:
    v1 = *(int32_t*)((sp) + 0x10);                              // 0x00706230: lw $v1, 0x10($sp)
label_0x706234:
    a0 = s2 + s6;                                               // 0x00706234: addu $a0, $s2, $s6
    a1 = 0x100;                                                 // 0x00706238: addiu $a1, $zero, 0x100
    v0 = v1 - s1;                                               // 0x0070623c: subu $v0, $v1, $s1
    v1 = *(int32_t*)((sp) + 0xc);                               // 0x00706240: lw $v1, 0xc($sp)
    v0 = v0 + 1;                                                // 0x00706244: addiu $v0, $v0, 1
    *(uint32_t*)(v1) = v0;                                      // 0x00706248: sw $v0, 0($v1)
    v1 = *(int32_t*)(a0);                                       // 0x0070624c: lw $v1, 0($a0)
    v0 = *(int32_t*)((v1) + 8);                                 // 0x00706250: lw $v0, 8($v1)
    v0 = v0 & 0x1ff;                                            // 0x00706254: andi $v0, $v0, 0x1ff
    if (v0 == a1) goto label_0x7062c8;                          // 0x00706258: beq $v0, $a1, 0x7062c8
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x0070625c: ld $s0, 0x20($sp)
label_0x706260:
    s0 = s2 + s6;                                               // 0x00706260: addu $s0, $s2, $s6
    t2 = *(int32_t*)(s3);                                       // 0x00706264: lw $t2, 0($s3)
    v0 = *(int32_t*)(s0);                                       // 0x00706268: lw $v0, 0($s0)
    a1 = sp;                                                    // 0x0070626c: move $a1, $sp
    a0 = 0;                                                     // 0x00706270: move $a0, $zero
    a2 = 0;                                                     // 0x00706274: move $a2, $zero
    t0 = *(int32_t*)((v0) + 0xc);                               // 0x00706278: lw $t0, 0xc($v0)
    t1 = 0;                                                     // 0x0070627c: move $t1, $zero
    func_0070a938();  // 70a938                                 // 0x00706280: jal 0x70a938
    a3 = *(int32_t*)((v0) + 8);                                 // 0x00706284: lw $a3, 8($v0)
    a0 = *(int32_t*)(s3);                                       // 0x00706288: lw $a0, 0($s3)
    v0 = *(int32_t*)(s0);                                       // 0x0070628c: lw $v0, 0($s0)
    a1 = sp;                                                    // 0x00706290: move $a1, $sp
    a2 = *(int32_t*)(sp);                                       // 0x00706294: lw $a2, 0($sp)
    t2 = a0;                                                    // 0x00706298: move $t2, $a0
    t0 = *(int32_t*)((v0) + 0xc);                               // 0x0070629c: lw $t0, 0xc($v0)
    t1 = 0;                                                     // 0x007062a0: move $t1, $zero
    a0 = a0 + a2;                                               // 0x007062a4: addu $a0, $a0, $a2
    a3 = *(int32_t*)((v0) + 8);                                 // 0x007062a8: lw $a3, 8($v0)
    func_0070a938();  // 70a938                                 // 0x007062ac: jal 0x70a938
    a0 = s5 - a0;                                               // 0x007062b0: subu $a0, $s5, $a0
    v1 = *(int32_t*)(s3);                                       // 0x007062b4: lw $v1, 0($s3)
    v0 = *(int32_t*)(sp);                                       // 0x007062b8: lw $v0, 0($sp)
    v1 = v1 + v0;                                               // 0x007062bc: addu $v1, $v1, $v0
    *(uint32_t*)(s3) = v1;                                      // 0x007062c0: sw $v1, 0($s3)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x007062c4: ld $s0, 0x20($sp)
label_0x7062c8:
    s1 = *(int64_t*)((sp) + 0x28);                              // 0x007062c8: ld $s1, 0x28($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x007062cc: ld $s2, 0x30($sp)
    s3 = *(int64_t*)((sp) + 0x38);                              // 0x007062d0: ld $s3, 0x38($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x007062d4: ld $s4, 0x40($sp)
    s5 = *(int64_t*)((sp) + 0x48);                              // 0x007062d8: ld $s5, 0x48($sp)
    s6 = *(int64_t*)((sp) + 0x50);                              // 0x007062dc: ld $s6, 0x50($sp)
    s7 = *(int64_t*)((sp) + 0x58);                              // 0x007062e0: ld $s7, 0x58($sp)
    fp = *(int64_t*)((sp) + 0x60);                              // 0x007062e4: ld $fp, 0x60($sp)
    ra = *(int64_t*)((sp) + 0x68);                              // 0x007062e8: ld $ra, 0x68($sp)
    return;                                                     // 0x007062ec: jr $ra
    sp = sp + 0x70;                                             // 0x007062f0: addiu $sp, $sp, 0x70
}