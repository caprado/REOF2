void func_0055b000() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0055b000: addiu $sp, $sp, -0x30
    at = 0x49 << 16;                                            // 0x0055b004: lui $at, 0x49
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0055b008: sd $ra, 0x20($sp)
    v1 = 0x400 << 16;                                           // 0x0055b00c: lui $v1, 0x400
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055b010: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0055b014: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0055b018: move $s1, $a0
    a2 = g_004912bd;  // Global at 0x004912bd                   // 0x0055b01c: lbu $a2, 0x12bd($at)
    a0 = 0x48 << 16;                                            // 0x0055b020: lui $a0, 0x48
    a0 = 0x0047c8e8;  // a0 + -0x3718                           // 0x0055b024: addiu $a0, $a0, -0x3718
    a1 = a2 << 4;                                               // 0x0055b028: sll $a1, $a2, 4
    a1 = a1 + a2;                                               // 0x0055b02c: addu $a1, $a1, $a2
    a1 = a1 << 8;                                               // 0x0055b030: sll $a1, $a1, 8
    a0 = a0 + a1;                                               // 0x0055b034: addu $a0, $a0, $a1
    a0 = *(int32_t*)(a0);                                       // 0x0055b038: lw $a0, 0($a0)
    v1 = a0 & v1;                                               // 0x0055b03c: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x55b050;                           // 0x0055b040: beqz $v1, 0x55b050
    s0 = s1 + 0x60;                                             // 0x0055b044: addiu $s0, $s1, 0x60
    v1 = 3;                                                     // 0x0055b048: addiu $v1, $zero, 3
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x0055b04c: sb $v1, 4($s1)
label_0x55b050:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x0055b050: lb $a0, 4($s1)
    v1 = 3;                                                     // 0x0055b054: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x55b1b0;                          // 0x0055b058: beq $a0, $v1, 0x55b1b0
    v1 = 2;                                                     // 0x0055b05c: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x55b188;                          // 0x0055b060: beq $a0, $v1, 0x55b188
    /* nop */                                                   // 0x0055b064: nop 
    v1 = 1;                                                     // 0x0055b068: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x55b130;                          // 0x0055b06c: beq $a0, $v1, 0x55b130
    /* nop */                                                   // 0x0055b070: nop 
    if (a0 == 0) goto label_0x55b084;                           // 0x0055b074: beqz $a0, 0x55b084
    v1 = a0 + 1;                                                // 0x0055b078: addiu $v1, $a0, 1
    goto label_0x55b234;                                        // 0x0055b07c: b 0x55b234
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0055b080: ld $ra, 0x20($sp)
label_0x55b084:
    v0 = 0xff;                                                  // 0x0055b084: addiu $v0, $zero, 0xff
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x0055b088: sb $v1, 4($s1)
    v1 = *(int32_t*)((s1) + 0x68);                              // 0x0055b08c: lw $v1, 0x68($s1)
    if (v1 == v0) goto label_0x55b0a4;                          // 0x0055b090: beq $v1, $v0, 0x55b0a4
    /* nop */                                                   // 0x0055b094: nop 
    a0 = v1 & 0xff;                                             // 0x0055b098: andi $a0, $v1, 0xff
    func_005952d0();  // 5952d0                                 // 0x0055b09c: jal 0x5952d0
    a1 = 0 | 0xffff;                                            // 0x0055b0a0: ori $a1, $zero, 0xffff
label_0x55b0a4:
    at = 0x49 << 16;                                            // 0x0055b0a4: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x0055b0a8: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x0055b0ac: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x0055b0b0: addiu $v0, $v0, -0x42d0
    a1 = 5;                                                     // 0x0055b0b4: addiu $a1, $zero, 5
    v1 = a0 << 4;                                               // 0x0055b0b8: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x0055b0bc: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x0055b0c0: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x0055b0c4: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x0055b0c8: addu $a0, $v0, $v1
    at = 0x49 << 16;                                            // 0x0055b0cc: lui $at, 0x49
    a0 = 0x48 << 16;                                            // 0x0055b0d0: lui $a0, 0x48
    a2 = g_004912bd;  // Global at 0x004912bd                   // 0x0055b0d4: lbu $a2, 0x12bd($at)
    a0 = 0x0047c804;  // a0 + -0x37fc                           // 0x0055b0d8: addiu $a0, $a0, -0x37fc
    a3 = 2;                                                     // 0x0055b0dc: addiu $a3, $zero, 2
    v1 = 0x2000 << 16;                                          // 0x0055b0e0: lui $v1, 0x2000
    a1 = a2 << 4;                                               // 0x0055b0e4: sll $a1, $a2, 4
    at = 0x49 << 16;                                            // 0x0055b0e8: lui $at, 0x49
    a1 = a1 + a2;                                               // 0x0055b0ec: addu $a1, $a1, $a2
    a1 = a1 << 8;                                               // 0x0055b0f0: sll $a1, $a1, 8
    a0 = a0 + a1;                                               // 0x0055b0f4: addu $a0, $a0, $a1
    *(uint8_t*)(a0) = a3;                                       // 0x0055b0f8: sb $a3, 0($a0)
    a0 = g_0048fe74;  // Global at 0x0048fe74                   // 0x0055b0fc: lw $a0, -0x18c($at)
    v1 = a0 & v1;                                               // 0x0055b100: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x55b128;                           // 0x0055b104: beqz $v1, 0x55b128
    v1 = 0x14;                                                  // 0x0055b108: addiu $v1, $zero, 0x14
    a0 = *(int32_t*)((s1) + 0x70);                              // 0x0055b10c: lw $a0, 0x70($s1)
    v1 = 0xff;                                                  // 0x0055b110: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x55b124;                          // 0x0055b114: beq $a0, $v1, 0x55b124
    a1 = 0x3c;                                                  // 0x0055b118: addiu $a1, $zero, 0x3c
    func_00579000();  // 579000                                 // 0x0055b11c: jal 0x579000
    /* nop */                                                   // 0x0055b120: nop 
label_0x55b124:
    v1 = 0x14;                                                  // 0x0055b124: addiu $v1, $zero, 0x14
label_0x55b128:
    goto label_0x55b230;                                        // 0x0055b128: b 0x55b230
    *(uint8_t*)((s0) + 0x28) = v1;                              // 0x0055b12c: sb $v1, 0x28($s0)
label_0x55b130:
    v1 = *(uint8_t*)((s0) + 0x28);                              // 0x0055b130: lbu $v1, 0x28($s0)
    v1 = v1 + -1;                                               // 0x0055b134: addiu $v1, $v1, -1
    *(uint8_t*)((s0) + 0x28) = v1;                              // 0x0055b138: sb $v1, 0x28($s0)
    v1 = v1 & 0xff;                                             // 0x0055b13c: andi $v1, $v1, 0xff
    if (v1 != 0) goto label_0x55b230;                           // 0x0055b140: bnez $v1, 0x55b230
    /* nop */                                                   // 0x0055b144: nop 
    v1 = *(int8_t*)((s1) + 4);                                  // 0x0055b148: lb $v1, 4($s1)
    a1 = 0x71 << 16;                                            // 0x0055b14c: lui $a1, 0x71
    v0 = 0x3c;                                                  // 0x0055b150: addiu $v0, $zero, 0x3c
    a0 = s1;                                                    // 0x0055b154: move $a0, $s1
    a1 = 0x0070b2b0;  // a1 + -0x4d50                           // 0x0055b158: addiu $a1, $a1, -0x4d50
    v1 = v1 + 1;                                                // 0x0055b15c: addiu $v1, $v1, 1
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x0055b160: sb $v1, 4($s1)
    func_00545910();  // 545910                                 // 0x0055b164: jal 0x545910
    *(uint8_t*)((s0) + 0x28) = v0;                              // 0x0055b168: sb $v0, 0x28($s0)
    if (v0 == 0) goto label_0x55b230;                           // 0x0055b16c: beqz $v0, 0x55b230
    s1 = v0;                                                    // 0x0055b170: move $s1, $v0
    func_00550790();  // 550790                                 // 0x0055b174: jal 0x550790
    a0 = 2;                                                     // 0x0055b178: addiu $a0, $zero, 2
    *(uint8_t*)((s1) + 6) = v0;                                 // 0x0055b17c: sb $v0, 6($s1)
    goto label_0x55b230;                                        // 0x0055b180: b 0x55b230
    *(uint32_t*)((s0) + 0x18) = s1;                             // 0x0055b184: sw $s1, 0x18($s0)
label_0x55b188:
    v1 = *(uint8_t*)((s0) + 0x28);                              // 0x0055b188: lbu $v1, 0x28($s0)
    v1 = v1 + -1;                                               // 0x0055b18c: addiu $v1, $v1, -1
    *(uint8_t*)((s0) + 0x28) = v1;                              // 0x0055b190: sb $v1, 0x28($s0)
    v1 = v1 & 0xff;                                             // 0x0055b194: andi $v1, $v1, 0xff
    if (v1 != 0) goto label_0x55b230;                           // 0x0055b198: bnez $v1, 0x55b230
    /* nop */                                                   // 0x0055b19c: nop 
    v1 = *(int8_t*)((s1) + 4);                                  // 0x0055b1a0: lb $v1, 4($s1)
    v1 = v1 + 1;                                                // 0x0055b1a4: addiu $v1, $v1, 1
    goto label_0x55b230;                                        // 0x0055b1a8: b 0x55b230
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x0055b1ac: sb $v1, 4($s1)
label_0x55b1b0:
    a0 = *(int32_t*)((s1) + 0x60);                              // 0x0055b1b0: lw $a0, 0x60($s1)
    a2 = *(uint8_t*)((s1) + 0x100);                             // 0x0055b1b4: lbu $a2, 0x100($s1)
    func_00543620();  // 543620                                 // 0x0055b1b8: jal 0x543620
    a1 = 1;                                                     // 0x0055b1bc: addiu $a1, $zero, 1
    at = 0x3b << 16;                                            // 0x0055b1c0: lui $at, 0x3b
    v0 = *(int32_t*)((s1) + 0x68);                              // 0x0055b1c4: lw $v0, 0x68($s1)
    v1 = g_003b31d5;  // Global at 0x003b31d5                   // 0x0055b1c8: lbu $v1, 0x31d5($at)
    if (v1 != v0) goto label_0x55b200;                          // 0x0055b1cc: bne $v1, $v0, 0x55b200
    /* nop */                                                   // 0x0055b1d0: nop 
    v0 = v1 << 4;                                               // 0x0055b1d4: sll $v0, $v1, 4
    at = 0x3b << 16;                                            // 0x0055b1d8: lui $at, 0x3b
    a0 = v0 + v1;                                               // 0x0055b1dc: addu $a0, $v0, $v1
    g_003b31d6 = 0;  // Global at 0x003b31d6                    // 0x0055b1e0: sh $zero, 0x31d6($at)
    v1 = a0 << 2;                                               // 0x0055b1e4: sll $v1, $a0, 2
    v0 = 0x3b << 16;                                            // 0x0055b1e8: lui $v0, 0x3b
    v1 = v1 - a0;                                               // 0x0055b1ec: subu $v1, $v1, $a0
    v0 = 0x003b3200;  // v0 + 0x3200                            // 0x0055b1f0: addiu $v0, $v0, 0x3200
    v1 = v1 << 3;                                               // 0x0055b1f4: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x0055b1f8: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = 0;                                        // 0x0055b1fc: sb $zero, 0($v0)
label_0x55b200:
    at = 0x49 << 16;                                            // 0x0055b200: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x0055b204: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x0055b208: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x0055b20c: addiu $v0, $v0, -0x42d0
    a1 = 0;                                                     // 0x0055b210: move $a1, $zero
    v1 = a0 << 4;                                               // 0x0055b214: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x0055b218: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x0055b21c: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x0055b220: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x0055b224: addu $a0, $v0, $v1
    func_0058e1a0();  // 58e1a0                                 // 0x0055b228: jal 0x58e1a0
    a0 = s1;                                                    // 0x0055b22c: move $a0, $s1
label_0x55b230:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0055b230: ld $ra, 0x20($sp)
label_0x55b234:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055b234: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055b238: lq $s0, 0($sp)
    return;                                                     // 0x0055b23c: jr $ra
    sp = sp + 0x30;                                             // 0x0055b240: addiu $sp, $sp, 0x30
}