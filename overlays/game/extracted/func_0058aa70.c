void func_0058aa70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = a0 & 0xff;                                             // 0x0058aa70: andi $a2, $a0, 0xff
    sp = sp + -0x30;                                            // 0x0058aa74: addiu $sp, $sp, -0x30
    a1 = a2 << 4;                                               // 0x0058aa78: sll $a1, $a2, 4
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0058aa7c: sd $ra, 0x20($sp)
    v1 = 0x39 << 16;                                            // 0x0058aa80: lui $v1, 0x39
    a1 = a1 - a2;                                               // 0x0058aa84: subu $a1, $a1, $a2
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0058aa88: sq $s1, 0x10($sp)
    v1 = 0x00397b40;  // v1 + 0x7b40                            // 0x0058aa8c: addiu $v1, $v1, 0x7b40
    a1 = a1 << 2;                                               // 0x0058aa90: sll $a1, $a1, 2
    *(vec128_t*)(sp) = s0;                                      // 0x0058aa94: sq $s0, 0($sp)
    a2 = v1 + a1;                                               // 0x0058aa98: addu $a2, $v1, $a1
    v1 = *(int8_t*)(a2);                                        // 0x0058aa9c: lb $v1, 0($a2)
    if (v1 == 0) goto label_0x58ab18;                           // 0x0058aaa0: beqz $v1, 0x58ab18
    /* nop */                                                   // 0x0058aaa4: nop 
    a1 = *(uint16_t*)((a2) + 6);                                // 0x0058aaa8: lhu $a1, 6($a2)
    v1 = 0xa1;                                                  // 0x0058aaac: addiu $v1, $zero, 0xa1
    if (a1 != v1) goto label_0x58ab18;                          // 0x0058aab0: bne $a1, $v1, 0x58ab18
    /* nop */                                                   // 0x0058aab4: nop 
    v0 = *(uint16_t*)((a2) + 4);                                // 0x0058aab8: lhu $v0, 4($a2)
    a1 = 0;                                                     // 0x0058aabc: move $a1, $zero
    if (v0 <= 0) goto label_0x58aafc;                           // 0x0058aac0: blez $v0, 0x58aafc
    s1 = 0;                                                     // 0x0058aac4: move $s1, $zero
    at = (v0 < 5) ? 1 : 0;                                      // 0x0058aac8: slti $at, $v0, 5
    if (at == 0) goto label_0x58ab00;                           // 0x0058aacc: beqz $at, 0x58ab00
    s0 = a0 & 0xff;                                             // 0x0058aad0: andi $s0, $a0, 0xff
    a2 = v0 + -1;                                               // 0x0058aad4: addiu $a2, $v0, -1
    v1 = a2 << 4;                                               // 0x0058aad8: sll $v1, $a2, 4
    v0 = 0x48 << 16;                                            // 0x0058aadc: lui $v0, 0x48
    v1 = v1 + a2;                                               // 0x0058aae0: addu $v1, $v1, $a2
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x0058aae4: addiu $v0, $v0, -0x42d0
    v1 = v1 << 8;                                               // 0x0058aae8: sll $v1, $v1, 8
    s1 = v0 + v1;                                               // 0x0058aaec: addu $s1, $v0, $v1
    if (s1 == 0) goto label_0x58aafc;                           // 0x0058aaf0: beqz $s1, 0x58aafc
    /* nop */                                                   // 0x0058aaf4: nop 
    a1 = *(uint8_t*)((s1) + 3);                                 // 0x0058aaf8: lbu $a1, 3($s1)
label_0x58aafc:
    s0 = a0 & 0xff;                                             // 0x0058aafc: andi $s0, $a0, 0xff
label_0x58ab00:
    a2 = 7;                                                     // 0x0058ab00: addiu $a2, $zero, 7
    func_0058a180();  // 58a180                                 // 0x0058ab04: jal 0x58a180
    a0 = s0;                                                    // 0x0058ab08: move $a0, $s0
    a0 = s1;                                                    // 0x0058ab0c: move $a0, $s1
    func_0058ab30();  // 58ab30                                 // 0x0058ab10: jal 0x58ab30
    a1 = s0;                                                    // 0x0058ab14: move $a1, $s0
label_0x58ab18:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0058ab18: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0058ab1c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0058ab20: lq $s0, 0($sp)
    return;                                                     // 0x0058ab24: jr $ra
    sp = sp + 0x30;                                             // 0x0058ab28: addiu $sp, $sp, 0x30
}