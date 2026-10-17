void func_00559f30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00559f30: addiu $sp, $sp, -0x30
    at = 0x49 << 16;                                            // 0x00559f34: lui $at, 0x49
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00559f38: sd $ra, 0x20($sp)
    v1 = 0x400 << 16;                                           // 0x00559f3c: lui $v1, 0x400
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00559f40: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00559f44: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00559f48: move $s1, $a0
    a2 = g_004912bd;  // Global at 0x004912bd                   // 0x00559f4c: lbu $a2, 0x12bd($at)
    a0 = 0x48 << 16;                                            // 0x00559f50: lui $a0, 0x48
    a0 = 0x0047c8e8;  // a0 + -0x3718                           // 0x00559f54: addiu $a0, $a0, -0x3718
    a1 = a2 << 4;                                               // 0x00559f58: sll $a1, $a2, 4
    a1 = a1 + a2;                                               // 0x00559f5c: addu $a1, $a1, $a2
    a1 = a1 << 8;                                               // 0x00559f60: sll $a1, $a1, 8
    a0 = a0 + a1;                                               // 0x00559f64: addu $a0, $a0, $a1
    a0 = *(int32_t*)(a0);                                       // 0x00559f68: lw $a0, 0($a0)
    v1 = a0 & v1;                                               // 0x00559f6c: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x559f80;                           // 0x00559f70: beqz $v1, 0x559f80
    s0 = s1 + 0x60;                                             // 0x00559f74: addiu $s0, $s1, 0x60
    v1 = 2;                                                     // 0x00559f78: addiu $v1, $zero, 2
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x00559f7c: sb $v1, 4($s1)
label_0x559f80:
    a1 = *(int8_t*)((s1) + 4);                                  // 0x00559f80: lb $a1, 4($s1)
    a0 = 2;                                                     // 0x00559f84: addiu $a0, $zero, 2
    if (a1 == a0) goto label_0x55a070;                          // 0x00559f88: beq $a1, $a0, 0x55a070
    v1 = 1;                                                     // 0x00559f8c: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x55a048;                          // 0x00559f90: beq $a1, $v1, 0x55a048
    /* nop */                                                   // 0x00559f94: nop 
    if (a1 == 0) goto label_0x559fa8;                           // 0x00559f98: beqz $a1, 0x559fa8
    /* nop */                                                   // 0x00559f9c: nop 
    goto label_0x55a0f4;                                        // 0x00559fa0: b 0x55a0f4
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00559fa4: ld $ra, 0x20($sp)
label_0x559fa8:
    *(uint8_t*)((s1) + 3) = a0;                                 // 0x00559fa8: sb $a0, 3($s1)
    v0 = 0xff;                                                  // 0x00559fac: addiu $v0, $zero, 0xff
    v1 = *(int8_t*)((s1) + 4);                                  // 0x00559fb0: lb $v1, 4($s1)
    v1 = v1 + 1;                                                // 0x00559fb4: addiu $v1, $v1, 1
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x00559fb8: sb $v1, 4($s1)
    v1 = *(int32_t*)((s1) + 0x68);                              // 0x00559fbc: lw $v1, 0x68($s1)
    if (v1 == v0) goto label_0x559fd4;                          // 0x00559fc0: beq $v1, $v0, 0x559fd4
    /* nop */                                                   // 0x00559fc4: nop 
    a0 = *(uint8_t*)((s0) + 8);                                 // 0x00559fc8: lbu $a0, 8($s0)
    func_005952d0();  // 5952d0                                 // 0x00559fcc: jal 0x5952d0
    a1 = 0 | 0xffff;                                            // 0x00559fd0: ori $a1, $zero, 0xffff
label_0x559fd4:
    at = 0x49 << 16;                                            // 0x00559fd4: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x00559fd8: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x00559fdc: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x00559fe0: addiu $v0, $v0, -0x42d0
    a1 = 5;                                                     // 0x00559fe4: addiu $a1, $zero, 5
    v1 = a0 << 4;                                               // 0x00559fe8: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x00559fec: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x00559ff0: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x00559ff4: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x00559ff8: addu $a0, $v0, $v1
    at = 0x49 << 16;                                            // 0x00559ffc: lui $at, 0x49
    a0 = 0x48 << 16;                                            // 0x0055a000: lui $a0, 0x48
    a2 = g_004912bd;  // Global at 0x004912bd                   // 0x0055a004: lbu $a2, 0x12bd($at)
    a0 = 0x0047c804;  // a0 + -0x37fc                           // 0x0055a008: addiu $a0, $a0, -0x37fc
    a3 = 2;                                                     // 0x0055a00c: addiu $a3, $zero, 2
    v1 = 0xff;                                                  // 0x0055a010: addiu $v1, $zero, 0xff
    a1 = a2 << 4;                                               // 0x0055a014: sll $a1, $a2, 4
    a1 = a1 + a2;                                               // 0x0055a018: addu $a1, $a1, $a2
    a1 = a1 << 8;                                               // 0x0055a01c: sll $a1, $a1, 8
    a0 = a0 + a1;                                               // 0x0055a020: addu $a0, $a0, $a1
    *(uint8_t*)(a0) = a3;                                       // 0x0055a024: sb $a3, 0($a0)
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x0055a028: lw $a0, 0x10($s0)
    if (a0 == v1) goto label_0x55a040;                          // 0x0055a02c: beq $a0, $v1, 0x55a040
    v1 = 0x3c;                                                  // 0x0055a030: addiu $v1, $zero, 0x3c
    func_00579000();  // 579000                                 // 0x0055a034: jal 0x579000
    a1 = 0x3c;                                                  // 0x0055a038: addiu $a1, $zero, 0x3c
    v1 = 0x3c;                                                  // 0x0055a03c: addiu $v1, $zero, 0x3c
label_0x55a040:
    goto label_0x55a0f0;                                        // 0x0055a040: b 0x55a0f0
    *(uint16_t*)((s0) + 0x18) = v1;                             // 0x0055a044: sh $v1, 0x18($s0)
label_0x55a048:
    v1 = *(uint16_t*)((s0) + 0x18);                             // 0x0055a048: lhu $v1, 0x18($s0)
    v1 = v1 + -1;                                               // 0x0055a04c: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x18) = v1;                             // 0x0055a050: sh $v1, 0x18($s0)
    v1 = v1 & 0xffff;                                           // 0x0055a054: andi $v1, $v1, 0xffff
    if (v1 != 0) goto label_0x55a0f0;                           // 0x0055a058: bnez $v1, 0x55a0f0
    /* nop */                                                   // 0x0055a05c: nop 
    v1 = *(int8_t*)((s1) + 4);                                  // 0x0055a060: lb $v1, 4($s1)
    v1 = v1 + 1;                                                // 0x0055a064: addiu $v1, $v1, 1
    goto label_0x55a0f0;                                        // 0x0055a068: b 0x55a0f0
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x0055a06c: sb $v1, 4($s1)
label_0x55a070:
    a0 = *(int32_t*)((s1) + 0x60);                              // 0x0055a070: lw $a0, 0x60($s1)
    a2 = *(uint8_t*)((s1) + 0x100);                             // 0x0055a074: lbu $a2, 0x100($s1)
    func_00543620();  // 543620                                 // 0x0055a078: jal 0x543620
    a1 = 0;                                                     // 0x0055a07c: move $a1, $zero
    at = 0x3b << 16;                                            // 0x0055a080: lui $at, 0x3b
    v0 = *(int32_t*)((s0) + 8);                                 // 0x0055a084: lw $v0, 8($s0)
    v1 = g_003b31d5;  // Global at 0x003b31d5                   // 0x0055a088: lbu $v1, 0x31d5($at)
    if (v1 != v0) goto label_0x55a0c0;                          // 0x0055a08c: bne $v1, $v0, 0x55a0c0
    /* nop */                                                   // 0x0055a090: nop 
    v0 = v1 << 4;                                               // 0x0055a094: sll $v0, $v1, 4
    at = 0x3b << 16;                                            // 0x0055a098: lui $at, 0x3b
    a0 = v0 + v1;                                               // 0x0055a09c: addu $a0, $v0, $v1
    g_003b31d6 = 0;  // Global at 0x003b31d6                    // 0x0055a0a0: sh $zero, 0x31d6($at)
    v1 = a0 << 2;                                               // 0x0055a0a4: sll $v1, $a0, 2
    v0 = 0x3b << 16;                                            // 0x0055a0a8: lui $v0, 0x3b
    v1 = v1 - a0;                                               // 0x0055a0ac: subu $v1, $v1, $a0
    v0 = 0x003b3200;  // v0 + 0x3200                            // 0x0055a0b0: addiu $v0, $v0, 0x3200
    v1 = v1 << 3;                                               // 0x0055a0b4: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x0055a0b8: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = 0;                                        // 0x0055a0bc: sb $zero, 0($v0)
label_0x55a0c0:
    at = 0x49 << 16;                                            // 0x0055a0c0: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x0055a0c4: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x0055a0c8: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x0055a0cc: addiu $v0, $v0, -0x42d0
    a1 = 0;                                                     // 0x0055a0d0: move $a1, $zero
    v1 = a0 << 4;                                               // 0x0055a0d4: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x0055a0d8: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x0055a0dc: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x0055a0e0: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x0055a0e4: addu $a0, $v0, $v1
    func_0058e1a0();  // 58e1a0                                 // 0x0055a0e8: jal 0x58e1a0
    a0 = s1;                                                    // 0x0055a0ec: move $a0, $s1
label_0x55a0f0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0055a0f0: ld $ra, 0x20($sp)
label_0x55a0f4:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055a0f4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055a0f8: lq $s0, 0($sp)
    return;                                                     // 0x0055a0fc: jr $ra
    sp = sp + 0x30;                                             // 0x0055a100: addiu $sp, $sp, 0x30
}