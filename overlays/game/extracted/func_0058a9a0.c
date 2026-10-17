void func_0058a9a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0058a9a0: addiu $sp, $sp, -0x40
    a1 = a0 & 0xff;                                             // 0x0058a9a4: andi $a1, $a0, 0xff
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0058a9a8: sd $ra, 0x20($sp)
    a0 = a1 << 4;                                               // 0x0058a9ac: sll $a0, $a1, 4
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0058a9b0: sq $s1, 0x10($sp)
    v1 = 0x39 << 16;                                            // 0x0058a9b4: lui $v1, 0x39
    a0 = a0 - a1;                                               // 0x0058a9b8: subu $a0, $a0, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x0058a9bc: sq $s0, 0($sp)
    v1 = 0x00397b40;  // v1 + 0x7b40                            // 0x0058a9c0: addiu $v1, $v1, 0x7b40
    a0 = a0 << 2;                                               // 0x0058a9c4: sll $a0, $a0, 2
    s0 = v1 + a0;                                               // 0x0058a9c8: addu $s0, $v1, $a0
    v1 = *(int8_t*)(s0);                                        // 0x0058a9cc: lb $v1, 0($s0)
    if (v1 == 0) goto label_0x58aa54;                           // 0x0058a9d0: beqz $v1, 0x58aa54
    /* nop */                                                   // 0x0058a9d4: nop 
    a0 = *(uint16_t*)((s0) + 6);                                // 0x0058a9d8: lhu $a0, 6($s0)
    v1 = 0xa1;                                                  // 0x0058a9dc: addiu $v1, $zero, 0xa1
    if (a0 != v1) goto label_0x58aa54;                          // 0x0058a9e0: bne $a0, $v1, 0x58aa54
    /* nop */                                                   // 0x0058a9e4: nop 
    s1 = *(int32_t*)((s0) + 0x1c);                              // 0x0058a9e8: lw $s1, 0x1c($s0)
    if (s1 == 0) goto label_0x58aa54;                           // 0x0058a9ec: beqz $s1, 0x58aa54
    a1 = 0x72 << 16;                                            // 0x0058a9f0: lui $a1, 0x72
    v1 = sp + 0x30;                                             // 0x0058a9f4: addiu $v1, $sp, 0x30
    a1 = 0x007186b0;  // a1 + -0x7950                           // 0x0058a9f8: addiu $a1, $a1, -0x7950
    a0 = s1 + 0x200;                                            // 0x0058a9fc: addiu $a0, $s1, 0x200
    v0 = g_007186b0;  // Global at 0x007186b0                   // 0x0058aa00: ld $v0, 0($a1)
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x0058aa04: lwc1 $f0, 8($a1)
    *(uint64_t*)(v1) = v0;                                      // 0x0058aa08: sd $v0, 0($v1)
    a1 = 0x41;                                                  // 0x0058aa0c: addiu $a1, $zero, 0x41
    func_001b8250();  // 1b8250                                 // 0x0058aa10: jal 0x1b8250
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x0058aa14: swc1 $f0, 8($v1)
    a0 = sp + 0x30;                                             // 0x0058aa18: addiu $a0, $sp, 0x30
    a2 = s1 + 0x200;                                            // 0x0058aa1c: addiu $a2, $s1, 0x200
    func_003434f0();  // 3434f0                                 // 0x0058aa20: jal 0x3434f0
    a1 = a0;                                                    // 0x0058aa24: move $a1, $a0
    v0 = 0x4000 << 16;                                          // 0x0058aa28: lui $v0, 0x4000
    a0 = sp + 0x30;                                             // 0x0058aa2c: addiu $a0, $sp, 0x30
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0058aa30: mtc1 $v0, $f12
    func_005b0540();  // 5b0540                                 // 0x0058aa34: jal 0x5b0540
    a1 = 3;                                                     // 0x0058aa38: addiu $a1, $zero, 3
    func_0068dd90();  // 68dd90                                 // 0x0058aa3c: jal 0x68dd90
    a0 = sp + 0x30;                                             // 0x0058aa40: addiu $a0, $sp, 0x30
    a0 = *(int32_t*)((s0) + 0x18);                              // 0x0058aa44: lw $a0, 0x18($s0)
    v1 = 0x1000 << 16;                                          // 0x0058aa48: lui $v1, 0x1000
    v1 = a0 | v1;                                               // 0x0058aa4c: or $v1, $a0, $v1
    *(uint32_t*)((s0) + 0x18) = v1;                             // 0x0058aa50: sw $v1, 0x18($s0)
label_0x58aa54:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0058aa54: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0058aa58: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0058aa5c: lq $s0, 0($sp)
    return;                                                     // 0x0058aa60: jr $ra
    sp = sp + 0x40;                                             // 0x0058aa64: addiu $sp, $sp, 0x40
}