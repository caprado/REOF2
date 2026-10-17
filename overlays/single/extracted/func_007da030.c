void func_007da030() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = a2 << 2;                                               // 0x007da030: sll $a3, $a2, 2
    v1 = 0x80 << 16;                                            // 0x007da034: lui $v1, 0x80
    t0 = a3 + a2;                                               // 0x007da038: addu $t0, $a3, $a2
    v1 = 0x00805850;  // v1 + 0x5850                            // 0x007da03c: addiu $v1, $v1, 0x5850
    t0 = t0 << 3;                                               // 0x007da040: sll $t0, $t0, 3
    a3 = a1 << 4;                                               // 0x007da044: sll $a3, $a1, 4
    a2 = t0 + a2;                                               // 0x007da048: addu $a2, $t0, $a2
    a2 = a2 << 2;                                               // 0x007da04c: sll $a2, $a2, 2
    v1 = v1 + a2;                                               // 0x007da050: addu $v1, $v1, $a2
    v1 = *(int32_t*)((v1) + 0x9c);                              // 0x007da054: lw $v1, 0x9c($v1)
    a3 = v1 + a3;                                               // 0x007da058: addu $a3, $v1, $a3
    v1 = *(uint8_t*)(a3);                                       // 0x007da05c: lbu $v1, 0($a3)
    if (v1 == 0) goto label_0x7da150;                           // 0x007da060: beqz $v1, 0x7da150
    v0 = -1;                                                    // 0x007da064: addiu $v0, $zero, -1
    v1 = *(uint8_t*)((a3) + 1);                                 // 0x007da068: lbu $v1, 1($a3)
    at = ((unsigned)v1 < (unsigned)0xe) ? 1 : 0;                // 0x007da06c: sltiu $at, $v1, 0xe
    if (at == 0) goto label_0x7da090;                           // 0x007da070: beqz $at, 0x7da090
    a2 = 0x7f << 16;                                            // 0x007da074: lui $a2, 0x7f
    v1 = v1 << 2;                                               // 0x007da078: sll $v1, $v1, 2
    a2 = 0x007f2980;  // a2 + 0x2980                            // 0x007da07c: addiu $a2, $a2, 0x2980
    v1 = v1 + a2;                                               // 0x007da080: addu $v1, $v1, $a2
    v1 = *(int32_t*)(v1);                                       // 0x007da084: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x007da088: jr $v1
    /* nop */                                                   // 0x007da08c: nop 
label_0x7da090:
    goto label_0x7da150;                                        // 0x007da090: b 0x7da150
    v0 = a1;                                                    // 0x007da094: move $v0, $a1
label_0x7da098:
    v1 = *(uint8_t*)((a3) + 6);                                 // 0x007da098: lbu $v1, 6($a3)
    at = ((unsigned)v1 < (unsigned)9) ? 1 : 0;                  // 0x007da09c: sltiu $at, $v1, 9
    if (at == 0) goto label_0x7da0c0;                           // 0x007da0a0: beqz $at, 0x7da0c0
    a2 = 0x7f << 16;                                            // 0x007da0a4: lui $a2, 0x7f
    v1 = v1 << 2;                                               // 0x007da0a8: sll $v1, $v1, 2
    a2 = 0x007f2950;  // a2 + 0x2950                            // 0x007da0ac: addiu $a2, $a2, 0x2950
    v1 = v1 + a2;                                               // 0x007da0b0: addu $v1, $v1, $a2
    v1 = *(int32_t*)(v1);                                       // 0x007da0b4: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x007da0b8: jr $v1
    /* nop */                                                   // 0x007da0bc: nop 
label_0x7da0c0:
    goto label_0x7da150;                                        // 0x007da0c0: b 0x7da150
    v0 = a1;                                                    // 0x007da0c4: move $v0, $a1
label_0x7da0c8:
    a2 = *(uint8_t*)((a3) + 7);                                 // 0x007da0c8: lbu $a2, 7($a3)
    v1 = *(uint8_t*)((a0) + 0xbb0);                             // 0x007da0cc: lbu $v1, 0xbb0($a0)
    if (a2 != v1) goto label_0x7da150;                          // 0x007da0d0: bne $a2, $v1, 0x7da150
    /* nop */                                                   // 0x007da0d4: nop 
    goto label_0x7da150;                                        // 0x007da0d8: b 0x7da150
    v0 = a1;                                                    // 0x007da0dc: move $v0, $a1
label_0x7da0e0:
    a2 = *(uint8_t*)((a3) + 7);                                 // 0x007da0e0: lbu $a2, 7($a3)
    v1 = *(uint8_t*)((a0) + 3);                                 // 0x007da0e4: lbu $v1, 3($a0)
    if (a2 != v1) goto label_0x7da150;                          // 0x007da0e8: bne $a2, $v1, 0x7da150
    /* nop */                                                   // 0x007da0ec: nop 
    goto label_0x7da150;                                        // 0x007da0f0: b 0x7da150
    v0 = a1;                                                    // 0x007da0f4: move $v0, $a1
label_0x7da0f8:
    v1 = *(uint8_t*)((a0) + 0xbb4);                             // 0x007da0f8: lbu $v1, 0xbb4($a0)
    if (v1 == 0) goto label_0x7da150;                           // 0x007da0fc: beqz $v1, 0x7da150
    /* nop */                                                   // 0x007da100: nop 
    goto label_0x7da150;                                        // 0x007da104: b 0x7da150
    v0 = a1;                                                    // 0x007da108: move $v0, $a1
label_0x7da10c:
    v1 = *(uint8_t*)((a0) + 0xbb4);                             // 0x007da10c: lbu $v1, 0xbb4($a0)
    if (v1 == 0) goto label_0x7da150;                           // 0x007da110: beqz $v1, 0x7da150
    /* nop */                                                   // 0x007da114: nop 
    a2 = *(uint8_t*)((a3) + 7);                                 // 0x007da118: lbu $a2, 7($a3)
    v1 = *(uint8_t*)((a0) + 0xbb0);                             // 0x007da11c: lbu $v1, 0xbb0($a0)
    if (a2 != v1) goto label_0x7da150;                          // 0x007da120: bne $a2, $v1, 0x7da150
    /* nop */                                                   // 0x007da124: nop 
    goto label_0x7da150;                                        // 0x007da128: b 0x7da150
    v0 = a1;                                                    // 0x007da12c: move $v0, $a1
label_0x7da130:
    v1 = *(uint8_t*)((a0) + 0xbb4);                             // 0x007da130: lbu $v1, 0xbb4($a0)
    if (v1 == 0) goto label_0x7da150;                           // 0x007da134: beqz $v1, 0x7da150
    /* nop */                                                   // 0x007da138: nop 
    a2 = *(uint8_t*)((a3) + 7);                                 // 0x007da13c: lbu $a2, 7($a3)
    v1 = *(uint8_t*)((a0) + 3);                                 // 0x007da140: lbu $v1, 3($a0)
    if (a2 != v1) goto label_0x7da150;                          // 0x007da144: bne $a2, $v1, 0x7da150
    /* nop */                                                   // 0x007da148: nop 
    v0 = a1;                                                    // 0x007da14c: move $v0, $a1
label_0x7da150:
    return;                                                     // 0x007da150: jr $ra
}