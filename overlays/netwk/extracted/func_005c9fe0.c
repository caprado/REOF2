void func_005c9fe0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005c9fe0: addiu $sp, $sp, -0x10
    v0 = 2;                                                     // 0x005c9fe4: addiu $v0, $zero, 2
    *(uint64_t*)(sp) = ra;                                      // 0x005c9fe8: sd $ra, 0($sp)
    v1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005c9fec: lw $v1, -0x5c0c($gp)
    a0 = *(uint8_t*)((v1) + 1);                                 // 0x005c9ff0: lbu $a0, 1($v1)
    if (a0 == v0) goto label_0x5ca04c;                          // 0x005c9ff4: beq $a0, $v0, 0x5ca04c
    a1 = v1 + 1;                                                // 0x005c9ff8: addiu $a1, $v1, 1
    v1 = 1;                                                     // 0x005c9ffc: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5ca028;                          // 0x005ca000: beq $a0, $v1, 0x5ca028
    /* nop */                                                   // 0x005ca004: nop 
    if (a0 == 0) goto label_0x5ca018;                           // 0x005ca008: beqz $a0, 0x5ca018
    v0 = a0 + 1;                                                // 0x005ca00c: addiu $v0, $a0, 1
    goto label_0x5ca0d4;                                        // 0x005ca010: b 0x5ca0d4
    v0 = 0;                                                     // 0x005ca014: move $v0, $zero
label_0x5ca018:
    *(uint8_t*)(a1) = v0;                                       // 0x005ca018: sb $v0, 0($a1)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005ca01c: lw $v0, -0x5c0c($gp)
    goto label_0x5ca0d0;                                        // 0x005ca020: b 0x5ca0d0
    *(uint8_t*)((v0) + 0x11) = v1;                              // 0x005ca024: sb $v1, 0x11($v0)
label_0x5ca028:
    func_0058ae10();  // 58ae10                                 // 0x005ca028: jal 0x58ae10
    /* nop */                                                   // 0x005ca02c: nop 
    if (v0 == 0) goto label_0x5ca0d0;                           // 0x005ca030: beqz $v0, 0x5ca0d0
    /* nop */                                                   // 0x005ca034: nop 
    v1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005ca038: lw $v1, -0x5c0c($gp)
    v0 = *(uint8_t*)((v1) + 1);                                 // 0x005ca03c: lbu $v0, 1($v1)
    v0 = v0 + 1;                                                // 0x005ca040: addiu $v0, $v0, 1
    goto label_0x5ca0d0;                                        // 0x005ca044: b 0x5ca0d0
    *(uint8_t*)((v1) + 1) = v0;                                 // 0x005ca048: sb $v0, 1($v1)
label_0x5ca04c:
    *(uint8_t*)((v1) + 2) = 0;                                  // 0x005ca04c: sb $zero, 2($v1)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005ca050: lw $v0, -0x5c0c($gp)
    *(uint8_t*)((v0) + 3) = 0;                                  // 0x005ca054: sb $zero, 3($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005ca058: lw $v0, -0x5c0c($gp)
    *(uint8_t*)((v0) + 0x12) = 0;                               // 0x005ca05c: sb $zero, 0x12($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005ca060: lw $v0, -0x5c0c($gp)
    *(uint8_t*)((v0) + 0x28) = 0;                               // 0x005ca064: sb $zero, 0x28($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005ca068: lw $v0, -0x5c0c($gp)
    *(uint8_t*)((v0) + 0x15) = 0;                               // 0x005ca06c: sb $zero, 0x15($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005ca070: lw $v0, -0x5c0c($gp)
    *(uint8_t*)((v0) + 0xc) = 0;                                // 0x005ca074: sb $zero, 0xc($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005ca078: lw $v0, -0x5c0c($gp)
    *(uint8_t*)((v0) + 0xc) = 0;                                // 0x005ca07c: sb $zero, 0xc($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005ca080: lw $v0, -0x5c0c($gp)
    a0 = v0 + 0x88;                                             // 0x005ca084: addiu $a0, $v0, 0x88
    v0 = *(int8_t*)((v0) + 0x88);                               // 0x005ca088: lb $v0, 0x88($v0)
    if (v0 != 0) goto label_0x5ca0b0;                           // 0x005ca08c: bnez $v0, 0x5ca0b0
    a1 = 0;                                                     // 0x005ca090: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005ca094: jal 0x107c70
    a2 = 0x80;                                                  // 0x005ca098: addiu $a2, $zero, 0x80
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005ca09c: lw $v0, -0x5c0c($gp)
    a1 = 0x60 << 16;                                            // 0x005ca0a0: lui $a1, 0x60
    a1 = 0x005fcfc0;  // a1 + -0x3040                           // 0x005ca0a4: addiu $a1, $a1, -0x3040
    func_0010a4d8();  // 10a4d8                                 // 0x005ca0a8: jal 0x10a4d8
    a0 = v0 + 0x88;                                             // 0x005ca0ac: addiu $a0, $v0, 0x88
label_0x5ca0b0:
    func_0058d660();  // 58d660                                 // 0x005ca0b0: jal 0x58d660
    /* nop */                                                   // 0x005ca0b4: nop 
    func_0058d670();  // 58d670                                 // 0x005ca0b8: jal 0x58d670
    a0 = 0;                                                     // 0x005ca0bc: move $a0, $zero
    func_0058ad50();  // 58ad50                                 // 0x005ca0c0: jal 0x58ad50
    /* nop */                                                   // 0x005ca0c4: nop 
    goto label_0x5ca0d4;                                        // 0x005ca0c8: b 0x5ca0d4
    v0 = 1;                                                     // 0x005ca0cc: addiu $v0, $zero, 1
label_0x5ca0d0:
    v0 = 0;                                                     // 0x005ca0d0: move $v0, $zero
label_0x5ca0d4:
    ra = *(int64_t*)(sp);                                       // 0x005ca0d4: ld $ra, 0($sp)
    return;                                                     // 0x005ca0d8: jr $ra
    sp = sp + 0x10;                                             // 0x005ca0dc: addiu $sp, $sp, 0x10
}