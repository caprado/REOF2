void func_006fa960() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006fa960: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006fa964: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006fa968: sq $s0, 0($sp)
    func_0058eb60();  // 58eb60                                 // 0x006fa96c: jal 0x58eb60
    s0 = a0;                                                    // 0x006fa970: move $s0, $a0
    if (v0 == 0) goto label_0x6fa988;                           // 0x006fa974: beqz $v0, 0x6fa988
    v1 = 3;                                                     // 0x006fa978: addiu $v1, $zero, 3
    v1 = 3;                                                     // 0x006fa97c: addiu $v1, $zero, 3
    goto label_0x6fa990;                                        // 0x006fa980: b 0x6fa990
    *(uint8_t*)((s0) + 4) = v1;                                 // 0x006fa984: sb $v1, 4($s0)
label_0x6fa988:
    at = 0x49 << 16;                                            // 0x006fa988: lui $at, 0x49
    g_00491359 = v1;  // Global at 0x00491359                   // 0x006fa98c: sb $v1, 0x1359($at)
label_0x6fa990:
    a0 = *(int32_t*)((s0) + 0x64);                              // 0x006fa990: lw $a0, 0x64($s0)
    a1 = 0x49 << 16;                                            // 0x006fa994: lui $a1, 0x49
    v1 = 1;                                                     // 0x006fa998: addiu $v1, $zero, 1
    a1 = 0x0048fff0;  // a1 + -0x10                             // 0x006fa99c: addiu $a1, $a1, -0x10
    a2 = (unsigned)a0 >> 5;                                     // 0x006fa9a0: srl $a2, $a0, 5
    a0 = a0 & 0x1f;                                             // 0x006fa9a4: andi $a0, $a0, 0x1f
    a0 = v1 << a0;                                              // 0x006fa9a8: sllv $a0, $v1, $a0
    v1 = a2 << 2;                                               // 0x006fa9ac: sll $v1, $a2, 2
    v1 = a1 + v1;                                               // 0x006fa9b0: addu $v1, $a1, $v1
    v1 = *(int32_t*)(v1);                                       // 0x006fa9b4: lw $v1, 0($v1)
    v1 = v1 & a0;                                               // 0x006fa9b8: and $v1, $v1, $a0
    if (v1 == 0) goto label_0x6fa9c8;                           // 0x006fa9bc: beqz $v1, 0x6fa9c8
    v1 = 3;                                                     // 0x006fa9c0: addiu $v1, $zero, 3
    *(uint8_t*)((s0) + 4) = v1;                                 // 0x006fa9c4: sb $v1, 4($s0)
label_0x6fa9c8:
    a0 = *(int8_t*)((s0) + 4);                                  // 0x006fa9c8: lb $a0, 4($s0)
    a2 = 3;                                                     // 0x006fa9cc: addiu $a2, $zero, 3
    if (a0 == a2) goto label_0x6fab1c;                          // 0x006fa9d0: beq $a0, $a2, 0x6fab1c
    a1 = 2;                                                     // 0x006fa9d4: addiu $a1, $zero, 2
    if (a0 == a1) goto label_0x6fab00;                          // 0x006fa9d8: beq $a0, $a1, 0x6fab00
    v1 = 1;                                                     // 0x006fa9dc: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6faa78;                          // 0x006fa9e0: beq $a0, $v1, 0x6faa78
    /* nop */                                                   // 0x006fa9e4: nop 
    if (a0 == 0) goto label_0x6fa9f8;                           // 0x006fa9e8: beqz $a0, 0x6fa9f8
    v1 = a0 + 1;                                                // 0x006fa9ec: addiu $v1, $a0, 1
    goto label_0x6faba0;                                        // 0x006fa9f0: b 0x6faba0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006fa9f4: ld $ra, 0x10($sp)
label_0x6fa9f8:
    v0 = 0x48 << 16;                                            // 0x006fa9f8: lui $v0, 0x48
    *(uint8_t*)((s0) + 4) = v1;                                 // 0x006fa9fc: sb $v1, 4($s0)
    at = 0x49 << 16;                                            // 0x006faa00: lui $at, 0x49
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006faa04: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006faa08: addiu $v0, $v0, -0x42d0
    a1 = 5;                                                     // 0x006faa0c: addiu $a1, $zero, 5
    v1 = a0 << 4;                                               // 0x006faa10: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006faa14: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006faa18: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006faa1c: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006faa20: addu $a0, $v0, $v1
    at = 0x49 << 16;                                            // 0x006faa24: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006faa28: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006faa2c: lbu $a0, 0x12bd($at)
    v0 = 0x0047c804;  // v0 + -0x37fc                           // 0x006faa30: addiu $v0, $v0, -0x37fc
    a2 = 2;                                                     // 0x006faa34: addiu $a2, $zero, 2
    v1 = a0 << 4;                                               // 0x006faa38: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006faa3c: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006faa40: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x006faa44: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = a2;                                       // 0x006faa48: sb $a2, 0($v0)
    a0 = *(uint8_t*)((s0) + 0x6c);                              // 0x006faa4c: lbu $a0, 0x6c($s0)
    func_005952d0();  // 5952d0                                 // 0x006faa50: jal 0x5952d0
    a1 = 0 | 0xffff;                                            // 0x006faa54: ori $a1, $zero, 0xffff
    a0 = s0;                                                    // 0x006faa58: move $a0, $s0
    func_005792d0();  // 5792d0                                 // 0x006faa5c: jal 0x5792d0
    a1 = 1;                                                     // 0x006faa60: addiu $a1, $zero, 1
    a0 = *(int32_t*)((s0) + 0x70);                              // 0x006faa64: lw $a0, 0x70($s0)
    func_00579010();  // 579010                                 // 0x006faa68: jal 0x579010
    a1 = 1;                                                     // 0x006faa6c: addiu $a1, $zero, 1
    goto label_0x6fab9c;                                        // 0x006faa70: b 0x6fab9c
    /* nop */                                                   // 0x006faa74: nop 
label_0x6faa78:
    func_00579330();  // 579330                                 // 0x006faa78: jal 0x579330
    a0 = s0;                                                    // 0x006faa7c: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x006faa80: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006faa84: dsra32 $v1, $v1, 0x18
    v0 = 2;                                                     // 0x006faa88: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x6faaec;                          // 0x006faa8c: bne $v1, $v0, 0x6faaec
    /* nop */                                                   // 0x006faa90: nop 
    a0 = *(int32_t*)((s0) + 0x60);                              // 0x006faa94: lw $a0, 0x60($s0)
    a2 = 0x49 << 16;                                            // 0x006faa98: lui $a2, 0x49
    a1 = 1;                                                     // 0x006faa9c: addiu $a1, $zero, 1
    a2 = 0x0048fff0;  // a2 + -0x10                             // 0x006faaa0: addiu $a2, $a2, -0x10
    v1 = (unsigned)a0 >> 5;                                     // 0x006faaa4: srl $v1, $a0, 5
    v0 = a0 & 0x1f;                                             // 0x006faaa8: andi $v0, $a0, 0x1f
    a3 = v1 << 2;                                               // 0x006faaac: sll $a3, $v1, 2
    v1 = a1 << v0;                                              // 0x006faab0: sllv $v1, $a1, $v0
    v0 = a2 + a3;                                               // 0x006faab4: addu $v0, $a2, $a3
    v0 = *(int32_t*)(v0);                                       // 0x006faab8: lw $v0, 0($v0)
    v0 = v0 & v1;                                               // 0x006faabc: and $v0, $v0, $v1
    if (v0 != 0) goto label_0x6faaec;                           // 0x006faac0: bnez $v0, 0x6faaec
    /* nop */                                                   // 0x006faac4: nop 
    func_005433f0();  // 5433f0                                 // 0x006faac8: jal 0x5433f0
    /* nop */                                                   // 0x006faacc: nop 
    a0 = *(int32_t*)((s0) + 0x68);                              // 0x006faad0: lw $a0, 0x68($s0)
    a2 = *(uint8_t*)((s0) + 0x100);                             // 0x006faad4: lbu $a2, 0x100($s0)
    func_00543620();  // 543620                                 // 0x006faad8: jal 0x543620
    a1 = 1;                                                     // 0x006faadc: addiu $a1, $zero, 1
    a0 = 0;                                                     // 0x006faae0: move $a0, $zero
    func_001b8170();  // 1b8170                                 // 0x006faae4: jal 0x1b8170
    a1 = 0x5b;                                                  // 0x006faae8: addiu $a1, $zero, 0x5b
label_0x6faaec:
    a0 = *(int32_t*)((s0) + 0x70);                              // 0x006faaec: lw $a0, 0x70($s0)
    func_00579010();  // 579010                                 // 0x006faaf0: jal 0x579010
    a1 = 1;                                                     // 0x006faaf4: addiu $a1, $zero, 1
    goto label_0x6fab9c;                                        // 0x006faaf8: b 0x6fab9c
    /* nop */                                                   // 0x006faafc: nop 
label_0x6fab00:
    v0 = a0 + 1;                                                // 0x006fab00: addiu $v0, $a0, 1
    a1 = 0x3c;                                                  // 0x006fab04: addiu $a1, $zero, 0x3c
    *(uint8_t*)((s0) + 4) = v0;                                 // 0x006fab08: sb $v0, 4($s0)
    v0 = *(int32_t*)((s0) + 0x70);                              // 0x006fab0c: lw $v0, 0x70($s0)
    v0 = v0 + 1;                                                // 0x006fab10: addiu $v0, $v0, 1
    func_005430e0();  // 5430e0                                 // 0x006fab14: jal 0x5430e0
    a0 = v0 & 0xffff;                                           // 0x006fab18: andi $a0, $v0, 0xffff
label_0x6fab1c:
    a0 = *(int32_t*)((s0) + 0x64);                              // 0x006fab1c: lw $a0, 0x64($s0)
    a2 = *(uint8_t*)((s0) + 0x100);                             // 0x006fab20: lbu $a2, 0x100($s0)
    func_00543620();  // 543620                                 // 0x006fab24: jal 0x543620
    a1 = 0;                                                     // 0x006fab28: move $a1, $zero
    at = 0x3b << 16;                                            // 0x006fab2c: lui $at, 0x3b
    v0 = *(int32_t*)((s0) + 0x6c);                              // 0x006fab30: lw $v0, 0x6c($s0)
    v1 = g_003b31d5;  // Global at 0x003b31d5                   // 0x006fab34: lbu $v1, 0x31d5($at)
    if (v1 != v0) goto label_0x6fab6c;                          // 0x006fab38: bne $v1, $v0, 0x6fab6c
    /* nop */                                                   // 0x006fab3c: nop 
    v0 = v1 << 4;                                               // 0x006fab40: sll $v0, $v1, 4
    at = 0x3b << 16;                                            // 0x006fab44: lui $at, 0x3b
    a0 = v0 + v1;                                               // 0x006fab48: addu $a0, $v0, $v1
    g_003b31d6 = 0;  // Global at 0x003b31d6                    // 0x006fab4c: sh $zero, 0x31d6($at)
    v1 = a0 << 2;                                               // 0x006fab50: sll $v1, $a0, 2
    v0 = 0x3b << 16;                                            // 0x006fab54: lui $v0, 0x3b
    v1 = v1 - a0;                                               // 0x006fab58: subu $v1, $v1, $a0
    v0 = 0x003b3200;  // v0 + 0x3200                            // 0x006fab5c: addiu $v0, $v0, 0x3200
    v1 = v1 << 3;                                               // 0x006fab60: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x006fab64: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = 0;                                        // 0x006fab68: sb $zero, 0($v0)
label_0x6fab6c:
    at = 0x49 << 16;                                            // 0x006fab6c: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006fab70: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006fab74: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006fab78: addiu $v0, $v0, -0x42d0
    a1 = 0;                                                     // 0x006fab7c: move $a1, $zero
    v1 = a0 << 4;                                               // 0x006fab80: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006fab84: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006fab88: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006fab8c: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006fab90: addu $a0, $v0, $v1
    func_0058e1a0();  // 58e1a0                                 // 0x006fab94: jal 0x58e1a0
    a0 = s0;                                                    // 0x006fab98: move $a0, $s0
label_0x6fab9c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006fab9c: ld $ra, 0x10($sp)
label_0x6faba0:
    s0 = *(vec128_t*)(sp);                                      // 0x006faba0: lq $s0, 0($sp)
    return;                                                     // 0x006faba4: jr $ra
    sp = sp + 0x20;                                             // 0x006faba8: addiu $sp, $sp, 0x20
}