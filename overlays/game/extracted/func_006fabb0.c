void func_006fabb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006fabb0: addiu $sp, $sp, -0x30
    at = 0x49 << 16;                                            // 0x006fabb4: lui $at, 0x49
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006fabb8: sd $ra, 0x20($sp)
    v1 = 0x400 << 16;                                           // 0x006fabbc: lui $v1, 0x400
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006fabc0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006fabc4: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006fabc8: move $s1, $a0
    a2 = g_004912bd;  // Global at 0x004912bd                   // 0x006fabcc: lbu $a2, 0x12bd($at)
    a0 = 0x48 << 16;                                            // 0x006fabd0: lui $a0, 0x48
    a0 = 0x0047c8e8;  // a0 + -0x3718                           // 0x006fabd4: addiu $a0, $a0, -0x3718
    a1 = a2 << 4;                                               // 0x006fabd8: sll $a1, $a2, 4
    a1 = a1 + a2;                                               // 0x006fabdc: addu $a1, $a1, $a2
    a1 = a1 << 8;                                               // 0x006fabe0: sll $a1, $a1, 8
    a0 = a0 + a1;                                               // 0x006fabe4: addu $a0, $a0, $a1
    a0 = *(int32_t*)(a0);                                       // 0x006fabe8: lw $a0, 0($a0)
    v1 = a0 & v1;                                               // 0x006fabec: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x6fac00;                           // 0x006fabf0: beqz $v1, 0x6fac00
    s0 = s1 + 0x60;                                             // 0x006fabf4: addiu $s0, $s1, 0x60
    v1 = 2;                                                     // 0x006fabf8: addiu $v1, $zero, 2
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006fabfc: sb $v1, 4($s1)
label_0x6fac00:
    a0 = *(int32_t*)((s1) + 0x64);                              // 0x006fac00: lw $a0, 0x64($s1)
    v1 = 0xff;                                                  // 0x006fac04: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x6fac44;                          // 0x006fac08: beq $a0, $v1, 0x6fac44
    v1 = (unsigned)a0 >> 5;                                     // 0x006fac0c: srl $v1, $a0, 5
    a1 = v1 << 2;                                               // 0x006fac10: sll $a1, $v1, 2
    a0 = a0 & 0x1f;                                             // 0x006fac14: andi $a0, $a0, 0x1f
    v1 = 0x49 << 16;                                            // 0x006fac18: lui $v1, 0x49
    v1 = 0x0048fff0;  // v1 + -0x10                             // 0x006fac1c: addiu $v1, $v1, -0x10
    a1 = v1 + a1;                                               // 0x006fac20: addu $a1, $v1, $a1
    v1 = 1;                                                     // 0x006fac24: addiu $v1, $zero, 1
    a0 = v1 << a0;                                              // 0x006fac28: sllv $a0, $v1, $a0
    v1 = *(int32_t*)(a1);                                       // 0x006fac2c: lw $v1, 0($a1)
    v1 = v1 & a0;                                               // 0x006fac30: and $v1, $v1, $a0
    if (v1 == 0) goto label_0x6fac44;                           // 0x006fac34: beqz $v1, 0x6fac44
    /* nop */                                                   // 0x006fac38: nop 
    v1 = 2;                                                     // 0x006fac3c: addiu $v1, $zero, 2
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006fac40: sb $v1, 4($s1)
label_0x6fac44:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x006fac44: lb $a0, 4($s1)
    v1 = 2;                                                     // 0x006fac48: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x6fad28;                          // 0x006fac4c: beq $a0, $v1, 0x6fad28
    v1 = 1;                                                     // 0x006fac50: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6fad00;                          // 0x006fac54: beq $a0, $v1, 0x6fad00
    /* nop */                                                   // 0x006fac58: nop 
    if (a0 == 0) goto label_0x6fac6c;                           // 0x006fac5c: beqz $a0, 0x6fac6c
    v1 = a0 + 1;                                                // 0x006fac60: addiu $v1, $a0, 1
    goto label_0x6fadb8;                                        // 0x006fac64: b 0x6fadb8
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006fac68: ld $ra, 0x20($sp)
label_0x6fac6c:
    v0 = 0xff;                                                  // 0x006fac6c: addiu $v0, $zero, 0xff
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006fac70: sb $v1, 4($s1)
    v1 = *(int32_t*)((s1) + 0x68);                              // 0x006fac74: lw $v1, 0x68($s1)
    if (v1 == v0) goto label_0x6fac8c;                          // 0x006fac78: beq $v1, $v0, 0x6fac8c
    /* nop */                                                   // 0x006fac7c: nop 
    a0 = v1 & 0xff;                                             // 0x006fac80: andi $a0, $v1, 0xff
    func_005952d0();  // 5952d0                                 // 0x006fac84: jal 0x5952d0
    a1 = 0 | 0xffff;                                            // 0x006fac88: ori $a1, $zero, 0xffff
label_0x6fac8c:
    at = 0x49 << 16;                                            // 0x006fac8c: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006fac90: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006fac94: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006fac98: addiu $v0, $v0, -0x42d0
    a1 = 5;                                                     // 0x006fac9c: addiu $a1, $zero, 5
    v1 = a0 << 4;                                               // 0x006faca0: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006faca4: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006faca8: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006facac: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006facb0: addu $a0, $v0, $v1
    at = 0x49 << 16;                                            // 0x006facb4: lui $at, 0x49
    a0 = 0x48 << 16;                                            // 0x006facb8: lui $a0, 0x48
    a2 = g_004912bd;  // Global at 0x004912bd                   // 0x006facbc: lbu $a2, 0x12bd($at)
    a0 = 0x0047c804;  // a0 + -0x37fc                           // 0x006facc0: addiu $a0, $a0, -0x37fc
    a3 = 2;                                                     // 0x006facc4: addiu $a3, $zero, 2
    v1 = 0xff;                                                  // 0x006facc8: addiu $v1, $zero, 0xff
    a1 = a2 << 4;                                               // 0x006faccc: sll $a1, $a2, 4
    a1 = a1 + a2;                                               // 0x006facd0: addu $a1, $a1, $a2
    a1 = a1 << 8;                                               // 0x006facd4: sll $a1, $a1, 8
    a0 = a0 + a1;                                               // 0x006facd8: addu $a0, $a0, $a1
    *(uint8_t*)(a0) = a3;                                       // 0x006facdc: sb $a3, 0($a0)
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x006face0: lw $a0, 0x10($s0)
    if (a0 == v1) goto label_0x6facf8;                          // 0x006face4: beq $a0, $v1, 0x6facf8
    v1 = 0x3c;                                                  // 0x006face8: addiu $v1, $zero, 0x3c
    func_00579000();  // 579000                                 // 0x006facec: jal 0x579000
    a1 = 0x3c;                                                  // 0x006facf0: addiu $a1, $zero, 0x3c
    v1 = 0x3c;                                                  // 0x006facf4: addiu $v1, $zero, 0x3c
label_0x6facf8:
    goto label_0x6fadb4;                                        // 0x006facf8: b 0x6fadb4
    *(uint16_t*)((s0) + 0x18) = v1;                             // 0x006facfc: sh $v1, 0x18($s0)
label_0x6fad00:
    v1 = *(uint16_t*)((s0) + 0x18);                             // 0x006fad00: lhu $v1, 0x18($s0)
    v1 = v1 + -1;                                               // 0x006fad04: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x18) = v1;                             // 0x006fad08: sh $v1, 0x18($s0)
    v1 = v1 & 0xffff;                                           // 0x006fad0c: andi $v1, $v1, 0xffff
    if (v1 != 0) goto label_0x6fadb4;                           // 0x006fad10: bnez $v1, 0x6fadb4
    /* nop */                                                   // 0x006fad14: nop 
    v1 = *(int8_t*)((s1) + 4);                                  // 0x006fad18: lb $v1, 4($s1)
    v1 = v1 + 1;                                                // 0x006fad1c: addiu $v1, $v1, 1
    goto label_0x6fadb4;                                        // 0x006fad20: b 0x6fadb4
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006fad24: sb $v1, 4($s1)
label_0x6fad28:
    a0 = *(int32_t*)((s1) + 0x60);                              // 0x006fad28: lw $a0, 0x60($s1)
    v0 = 0xff;                                                  // 0x006fad2c: addiu $v0, $zero, 0xff
    if (a0 == v0) goto label_0x6fad44;                          // 0x006fad30: beq $a0, $v0, 0x6fad44
    /* nop */                                                   // 0x006fad34: nop 
    a2 = *(uint8_t*)((s1) + 0x100);                             // 0x006fad38: lbu $a2, 0x100($s1)
    func_00543620();  // 543620                                 // 0x006fad3c: jal 0x543620
    a1 = 0;                                                     // 0x006fad40: move $a1, $zero
label_0x6fad44:
    at = 0x3b << 16;                                            // 0x006fad44: lui $at, 0x3b
    v0 = *(int32_t*)((s1) + 0x68);                              // 0x006fad48: lw $v0, 0x68($s1)
    v1 = g_003b31d5;  // Global at 0x003b31d5                   // 0x006fad4c: lbu $v1, 0x31d5($at)
    if (v1 != v0) goto label_0x6fad84;                          // 0x006fad50: bne $v1, $v0, 0x6fad84
    /* nop */                                                   // 0x006fad54: nop 
    v0 = v1 << 4;                                               // 0x006fad58: sll $v0, $v1, 4
    at = 0x3b << 16;                                            // 0x006fad5c: lui $at, 0x3b
    a0 = v0 + v1;                                               // 0x006fad60: addu $a0, $v0, $v1
    g_003b31d6 = 0;  // Global at 0x003b31d6                    // 0x006fad64: sh $zero, 0x31d6($at)
    v1 = a0 << 2;                                               // 0x006fad68: sll $v1, $a0, 2
    v0 = 0x3b << 16;                                            // 0x006fad6c: lui $v0, 0x3b
    v1 = v1 - a0;                                               // 0x006fad70: subu $v1, $v1, $a0
    v0 = 0x003b3200;  // v0 + 0x3200                            // 0x006fad74: addiu $v0, $v0, 0x3200
    v1 = v1 << 3;                                               // 0x006fad78: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x006fad7c: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = 0;                                        // 0x006fad80: sb $zero, 0($v0)
label_0x6fad84:
    at = 0x49 << 16;                                            // 0x006fad84: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006fad88: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006fad8c: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006fad90: addiu $v0, $v0, -0x42d0
    a1 = 0;                                                     // 0x006fad94: move $a1, $zero
    v1 = a0 << 4;                                               // 0x006fad98: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006fad9c: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006fada0: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006fada4: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006fada8: addu $a0, $v0, $v1
    func_0058e1a0();  // 58e1a0                                 // 0x006fadac: jal 0x58e1a0
    a0 = s1;                                                    // 0x006fadb0: move $a0, $s1
label_0x6fadb4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006fadb4: ld $ra, 0x20($sp)
label_0x6fadb8:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006fadb8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006fadbc: lq $s0, 0($sp)
    return;                                                     // 0x006fadc0: jr $ra
    sp = sp + 0x30;                                             // 0x006fadc4: addiu $sp, $sp, 0x30
}