void func_0063d070() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0063d070: addiu $sp, $sp, -0x40
    v1 = 0x39 << 16;                                            // 0x0063d074: lui $v1, 0x39
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0063d078: sd $ra, 0x20($sp)
    v1 = 0x00397b40;  // v1 + 0x7b40                            // 0x0063d07c: addiu $v1, $v1, 0x7b40
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0063d080: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0063d084: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0063d088: move $s1, $a0
    *(uint8_t*)((sp) + 0x3e) = a1;                              // 0x0063d08c: sb $a1, 0x3e($sp)
    a0 = *(uint8_t*)((sp) + 0x3e);                              // 0x0063d090: lbu $a0, 0x3e($sp)
    *(uint8_t*)((sp) + 0x3f) = a2;                              // 0x0063d094: sb $a2, 0x3f($sp)
    v0 = a0 << 4;                                               // 0x0063d098: sll $v0, $a0, 4
    v0 = v0 - a0;                                               // 0x0063d09c: subu $v0, $v0, $a0
    v0 = v0 << 2;                                               // 0x0063d0a0: sll $v0, $v0, 2
    v0 = v1 + v0;                                               // 0x0063d0a4: addu $v0, $v1, $v0
    v0 = *(int8_t*)(v0);                                        // 0x0063d0a8: lb $v0, 0($v0)
    if (v0 != 0) goto label_0x63d0bc;                           // 0x0063d0ac: bnez $v0, 0x63d0bc
    v0 = 1;                                                     // 0x0063d0b0: addiu $v0, $zero, 1
    goto label_0x63d204;                                        // 0x0063d0b4: b 0x63d204
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0063d0b8: ld $ra, 0x20($sp)
label_0x63d0bc:
    a1 = *(uint8_t*)((sp) + 0x3f);                              // 0x0063d0bc: lbu $a1, 0x3f($sp)
    v0 = a1 << 4;                                               // 0x0063d0c0: sll $v0, $a1, 4
    v0 = v0 - a1;                                               // 0x0063d0c4: subu $v0, $v0, $a1
    v0 = v0 << 2;                                               // 0x0063d0c8: sll $v0, $v0, 2
    v0 = v1 + v0;                                               // 0x0063d0cc: addu $v0, $v1, $v0
    v0 = *(int8_t*)(v0);                                        // 0x0063d0d0: lb $v0, 0($v0)
    if (v0 != 0) goto label_0x63d0e4;                           // 0x0063d0d4: bnez $v0, 0x63d0e4
    v0 = 1;                                                     // 0x0063d0d8: addiu $v0, $zero, 1
    goto label_0x63d200;                                        // 0x0063d0dc: b 0x63d200
    /* nop */                                                   // 0x0063d0e0: nop 
label_0x63d0e4:
    func_00588720();  // 588720                                 // 0x0063d0e4: jal 0x588720
    /* nop */                                                   // 0x0063d0e8: nop 
    v1 = (int64_t)v0 << 0x30;                                   // 0x0063d0ec: dsll32 $v1, $v0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0063d0f0: dsra32 $v1, $v1, 0x10
    v0 = 0x19;                                                  // 0x0063d0f4: addiu $v0, $zero, 0x19
    v1 = v1 & 0xff;                                             // 0x0063d0f8: andi $v1, $v1, 0xff
    if (v1 == v0) goto label_0x63d140;                          // 0x0063d0fc: beq $v1, $v0, 0x63d140
    /* nop */                                                   // 0x0063d100: nop 
    v0 = 0x18;                                                  // 0x0063d104: addiu $v0, $zero, 0x18
    if (v1 == v0) goto label_0x63d140;                          // 0x0063d108: beq $v1, $v0, 0x63d140
    v0 = 0x17;                                                  // 0x0063d10c: addiu $v0, $zero, 0x17
    if (v1 == v0) goto label_0x63d140;                          // 0x0063d110: beq $v1, $v0, 0x63d140
    /* nop */                                                   // 0x0063d114: nop 
    v0 = 0x16;                                                  // 0x0063d118: addiu $v0, $zero, 0x16
    if (v1 == v0) goto label_0x63d140;                          // 0x0063d11c: beq $v1, $v0, 0x63d140
    v0 = 8;                                                     // 0x0063d120: addiu $v0, $zero, 8
    if (v1 == v0) goto label_0x63d140;                          // 0x0063d124: beq $v1, $v0, 0x63d140
    /* nop */                                                   // 0x0063d128: nop 
    v0 = 7;                                                     // 0x0063d12c: addiu $v0, $zero, 7
    if (v1 == v0) goto label_0x63d140;                          // 0x0063d130: beq $v1, $v0, 0x63d140
    /* nop */                                                   // 0x0063d134: nop 
    goto label_0x63d18c;                                        // 0x0063d138: b 0x63d18c
    a0 = s1;                                                    // 0x0063d13c: move $a0, $s1
label_0x63d140:
    a1 = *(uint8_t*)((sp) + 0x3f);                              // 0x0063d140: lbu $a1, 0x3f($sp)
    func_005871e0();  // 5871e0                                 // 0x0063d144: jal 0x5871e0
    a0 = *(uint8_t*)((sp) + 0x3e);                              // 0x0063d148: lbu $a0, 0x3e($sp)
    v1 = (int64_t)v0 << 0x38;                                   // 0x0063d14c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0063d150: dsra32 $v1, $v1, 0x18
    v0 = 3;                                                     // 0x0063d154: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x63d168;                          // 0x0063d158: beq $v1, $v0, 0x63d168
    /* nop */                                                   // 0x0063d15c: nop 
    goto label_0x63d178;                                        // 0x0063d160: b 0x63d178
    a0 = s1;                                                    // 0x0063d164: move $a0, $s1
label_0x63d168:
    a1 = *(uint8_t*)((sp) + 0x3f);                              // 0x0063d168: lbu $a1, 0x3f($sp)
    func_005c5d70();  // 5c5d70                                 // 0x0063d16c: jal 0x5c5d70
    a0 = s1;                                                    // 0x0063d170: move $a0, $s1
    a0 = s1;                                                    // 0x0063d174: move $a0, $s1
label_0x63d178:
    func_005c5b30();  // 5c5b30                                 // 0x0063d178: jal 0x5c5b30
    /* nop */                                                   // 0x0063d17c: nop 
    *(uint16_t*)((s1) + 0xcb8) = v0;                            // 0x0063d180: sh $v0, 0xcb8($s1)
    goto label_0x63d200;                                        // 0x0063d184: b 0x63d200
    v0 = 1;                                                     // 0x0063d188: addiu $v0, $zero, 1
label_0x63d18c:
    a1 = sp + 0x3e;                                             // 0x0063d18c: addiu $a1, $sp, 0x3e
    func_005c72c0();  // 5c72c0                                 // 0x0063d190: jal 0x5c72c0
    a2 = sp + 0x3f;                                             // 0x0063d194: addiu $a2, $sp, 0x3f
    s0 = v0 & 0xff;                                             // 0x0063d198: andi $s0, $v0, 0xff
    v0 = 0xff;                                                  // 0x0063d19c: addiu $v0, $zero, 0xff
    if (s0 == v0) goto label_0x63d1b8;                          // 0x0063d1a0: beq $s0, $v0, 0x63d1b8
    /* nop */                                                   // 0x0063d1a4: nop 
    if (s0 == 0) goto label_0x63d1bc;                           // 0x0063d1a8: beqz $s0, 0x63d1bc
    v0 = 1;                                                     // 0x0063d1ac: addiu $v0, $zero, 1
    goto label_0x63d1c4;                                        // 0x0063d1b0: b 0x63d1c4
    v0 = 0x1c;                                                  // 0x0063d1b4: addiu $v0, $zero, 0x1c
label_0x63d1b8:
    v0 = 1;                                                     // 0x0063d1b8: addiu $v0, $zero, 1
label_0x63d1bc:
    goto label_0x63d200;                                        // 0x0063d1bc: b 0x63d200
    /* nop */                                                   // 0x0063d1c0: nop 
label_0x63d1c4:
    v1 = 1;                                                     // 0x0063d1c4: addiu $v1, $zero, 1
    *(uint8_t*)((s1) + 0x54b) = v0;                             // 0x0063d1c8: sb $v0, 0x54b($s1)
    a0 = s1;                                                    // 0x0063d1cc: move $a0, $s1
    v0 = 0x40;                                                  // 0x0063d1d0: addiu $v0, $zero, 0x40
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x0063d1d4: sb $v1, 8($s1)
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x0063d1d8: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x0063d1dc: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x0063d1e0: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0063d1e4: sb $zero, 0xb($s1)
    v1 = *(uint8_t*)((sp) + 0x3e);                              // 0x0063d1e8: lbu $v1, 0x3e($sp)
    v0 = 0;                                                     // 0x0063d1ec: move $v0, $zero
    *(uint8_t*)((s1) + 0xcba) = v1;                             // 0x0063d1f0: sb $v1, 0xcba($s1)
    v1 = *(uint8_t*)((sp) + 0x3f);                              // 0x0063d1f4: lbu $v1, 0x3f($sp)
    *(uint8_t*)((s1) + 0xcbb) = v1;                             // 0x0063d1f8: sb $v1, 0xcbb($s1)
    *(uint8_t*)((s1) + 0xb) = s0;                               // 0x0063d1fc: sb $s0, 0xb($s1)
label_0x63d200:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0063d200: ld $ra, 0x20($sp)
label_0x63d204:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0063d204: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0063d208: lq $s0, 0($sp)
    return;                                                     // 0x0063d20c: jr $ra
    sp = sp + 0x40;                                             // 0x0063d210: addiu $sp, $sp, 0x40
}