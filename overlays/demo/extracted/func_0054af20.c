void func_0054af20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0054af20: addiu $sp, $sp, -0x30
    v1 = 2;                                                     // 0x0054af24: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0054af28: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054af2c: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x0054af30: move $s0, $a0
    a0 = *(int32_t*)((a0) + 0x80);                              // 0x0054af34: lw $a0, 0x80($a0)
    if (a0 == v1) goto label_0x54af74;                          // 0x0054af38: beq $a0, $v1, 0x54af74
    v1 = 1;                                                     // 0x0054af3c: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x54af50;                          // 0x0054af40: beq $a0, $v1, 0x54af50
    /* nop */                                                   // 0x0054af44: nop 
    goto label_0x54b094;                                        // 0x0054af48: b 0x54b094
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0054af4c: ld $ra, 0x10($sp)
label_0x54af50:
    a0 = 0x56 << 16;                                            // 0x0054af50: lui $a0, 0x56
    a1 = 0x56 << 16;                                            // 0x0054af54: lui $a1, 0x56
    a0 = 0x00565f18;  // a0 + 0x5f18                            // 0x0054af58: addiu $a0, $a0, 0x5f18
    a1 = 0x00565540;  // a1 + 0x5540                            // 0x0054af5c: addiu $a1, $a1, 0x5540
    a2 = 9;                                                     // 0x0054af60: addiu $a2, $zero, 9
    func_0054bdb0();  // 54bdb0                                 // 0x0054af64: jal 0x54bdb0
    a3 = -1;                                                    // 0x0054af68: addiu $a3, $zero, -1
    goto label_0x54b090;                                        // 0x0054af6c: b 0x54b090
    /* nop */                                                   // 0x0054af70: nop 
label_0x54af74:
    a0 = 0x56 << 16;                                            // 0x0054af74: lui $a0, 0x56
    a1 = 0x56 << 16;                                            // 0x0054af78: lui $a1, 0x56
    a0 = 0x00565f18;  // a0 + 0x5f18                            // 0x0054af7c: addiu $a0, $a0, 0x5f18
    a1 = 0x00565540;  // a1 + 0x5540                            // 0x0054af80: addiu $a1, $a1, 0x5540
    a2 = 9;                                                     // 0x0054af84: addiu $a2, $zero, 9
    func_0054bdb0();  // 54bdb0                                 // 0x0054af88: jal 0x54bdb0
    a3 = -1;                                                    // 0x0054af8c: addiu $a3, $zero, -1
    a1 = 0x56 << 16;                                            // 0x0054af90: lui $a1, 0x56
    a0 = sp + 0x20;                                             // 0x0054af94: addiu $a0, $sp, 0x20
    a1 = 0x00565c32;  // a1 + 0x5c32                            // 0x0054af98: addiu $a1, $a1, 0x5c32
    v1 = 7;                                                     // 0x0054af9c: addiu $v1, $zero, 7
label_0x54afa0:
    v0 = *(int16_t*)(a1);                                       // 0x0054afa0: lh $v0, 0($a1)
    v1 = v1 + -1;                                               // 0x0054afa4: addiu $v1, $v1, -1
    *(uint16_t*)(a0) = v0;                                      // 0x0054afa8: sh $v0, 0($a0)
    a1 = a1 + 2;                                                // 0x0054afac: addiu $a1, $a1, 2
    a0 = a0 + 2;                                                // 0x0054afb0: addiu $a0, $a0, 2
    if (v1 > 0) goto label_0x54afa0;                            // 0x0054afb4: bgtz $v1, 0x54afa0
    /* nop */                                                   // 0x0054afb8: nop 
    v0 = 0xdc;                                                  // 0x0054afbc: addiu $v0, $zero, 0xdc
    *(uint16_t*)((sp) + 0x28) = v0;                             // 0x0054afc0: sh $v0, 0x28($sp)
    v0 = *(int32_t*)((s0) + 0x14);                              // 0x0054afc4: lw $v0, 0x14($s0)
    if (v0 == 0) goto label_0x54afdc;                           // 0x0054afc8: beqz $v0, 0x54afdc
    a1 = 0x56 << 16;                                            // 0x0054afcc: lui $a1, 0x56
    v0 = *(int16_t*)((sp) + 0x26);                              // 0x0054afd0: lh $v0, 0x26($sp)
    v0 = v0 + 0x80;                                             // 0x0054afd4: addiu $v0, $v0, 0x80
    *(uint16_t*)((sp) + 0x26) = v0;                             // 0x0054afd8: sh $v0, 0x26($sp)
label_0x54afdc:
    a0 = sp + 0x20;                                             // 0x0054afdc: addiu $a0, $sp, 0x20
    a1 = 0x00565540;  // a1 + 0x5540                            // 0x0054afe0: addiu $a1, $a1, 0x5540
    a2 = 1;                                                     // 0x0054afe4: addiu $a2, $zero, 1
    func_0054bdb0();  // 54bdb0                                 // 0x0054afe8: jal 0x54bdb0
    a3 = -1;                                                    // 0x0054afec: addiu $a3, $zero, -1
    s0 = 0x57 << 16;                                            // 0x0054aff0: lui $s0, 0x57
    a0 = -2;                                                    // 0x0054aff4: addiu $a0, $zero, -2
    func_001b5010();  // 1b5010                                 // 0x0054aff8: jal 0x1b5010
    s0 = 0x00568488;  // s0 + -0x7b78                           // 0x0054affc: addiu $s0, $s0, -0x7b78
    func_001b5040();  // 1b5040                                 // 0x0054b000: jal 0x1b5040
    a0 = 0;                                                     // 0x0054b004: move $a0, $zero
    v0 = 0x8080 << 16;                                          // 0x0054b008: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x0054b00c: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x0054b010: ori $a0, $v0, 0x8080
    func_001b4fd0();  // 1b4fd0                                 // 0x0054b014: jal 0x1b4fd0
    a0 = 0x14;                                                  // 0x0054b018: addiu $a0, $zero, 0x14
    func_001b6150();  // 1b6150                                 // 0x0054b01c: jal 0x1b6150
    a0 = g_00568488;  // Global at 0x00568488                   // 0x0054b020: lw $a0, 0($s0)
    v1 = v0 << 2;                                               // 0x0054b024: sll $v1, $v0, 2
    v0 = v1 + v0;                                               // 0x0054b028: addu $v0, $v1, $v0
    v0 = v0 << 2;                                               // 0x0054b02c: sll $v0, $v0, 2
    if (v0 >= 0) goto label_0x54b040;                           // 0x0054b030: bgez $v0, 0x54b040
    v1 = v0 >> 1;                                               // 0x0054b034: sra $v1, $v0, 1
    v0 = v0 + 1;                                                // 0x0054b038: addiu $v0, $v0, 1
    v1 = v0 >> 1;                                               // 0x0054b03c: sra $v1, $v0, 1
label_0x54b040:
    v0 = 0x280;                                                 // 0x0054b040: addiu $v0, $zero, 0x280
    v0 = v0 - v1;                                               // 0x0054b044: subu $v0, $v0, $v1
    if (v0 >= 0) goto label_0x54b058;                           // 0x0054b048: bgez $v0, 0x54b058
    a0 = v0 >> 1;                                               // 0x0054b04c: sra $a0, $v0, 1
    v0 = v0 + 1;                                                // 0x0054b050: addiu $v0, $v0, 1
    a0 = v0 >> 1;                                               // 0x0054b054: sra $a0, $v0, 1
label_0x54b058:
    func_001b4ff0();  // 1b4ff0                                 // 0x0054b058: jal 0x1b4ff0
    a1 = 0xc8;                                                  // 0x0054b05c: addiu $a1, $zero, 0xc8
    func_001b5090();  // 1b5090                                 // 0x0054b060: jal 0x1b5090
    a0 = g_00568488;  // Global at 0x00568488                   // 0x0054b064: lw $a0, 0($s0)
    a0 = 0xee;                                                  // 0x0054b068: addiu $a0, $zero, 0xee
    func_001b4ff0();  // 1b4ff0                                 // 0x0054b06c: jal 0x1b4ff0
    a1 = 0xdc;                                                  // 0x0054b070: addiu $a1, $zero, 0xdc
    func_001b5090();  // 1b5090                                 // 0x0054b074: jal 0x1b5090
    a0 = g_0056848c;  // Global at 0x0056848c                   // 0x0054b078: lw $a0, 4($s0)
    a0 = 0x16e;                                                 // 0x0054b07c: addiu $a0, $zero, 0x16e
    func_001b4ff0();  // 1b4ff0                                 // 0x0054b080: jal 0x1b4ff0
    a1 = 0xdc;                                                  // 0x0054b084: addiu $a1, $zero, 0xdc
    func_001b5090();  // 1b5090                                 // 0x0054b088: jal 0x1b5090
    a0 = g_00568490;  // Global at 0x00568490                   // 0x0054b08c: lw $a0, 8($s0)
label_0x54b090:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0054b090: ld $ra, 0x10($sp)
label_0x54b094:
    s0 = *(vec128_t*)(sp);                                      // 0x0054b094: lq $s0, 0($sp)
    return;                                                     // 0x0054b098: jr $ra
    sp = sp + 0x30;                                             // 0x0054b09c: addiu $sp, $sp, 0x30
}