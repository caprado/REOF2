void func_0065aa20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0065aa20: addiu $sp, $sp, -0x20
    v1 = 2;                                                     // 0x0065aa24: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0065aa28: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0065aa2c: sq $s0, 0($sp)
    a0 = *(uint8_t*)((a0) + 5);                                 // 0x0065aa30: lbu $a0, 5($a0)
    if (a0 == v1) goto label_0x65aaec;                          // 0x0065aa34: beq $a0, $v1, 0x65aaec
    s0 = g_0024afac;  // Global at 0x0024afac (gp-0x6144)       // 0x0065aa38: lw $s0, -0x6144($gp)
    goto label_0x65aaf8;                                        // 0x0065aa3c: b 0x65aaf8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0065aa40: ld $ra, 0x10($sp)
label_0x65aa44:
    v1 = *(int8_t*)(s0);                                        // 0x0065aa44: lb $v1, 0($s0)
    if (v1 == 0) goto label_0x65aae8;                           // 0x0065aa48: beqz $v1, 0x65aae8
    /* nop */                                                   // 0x0065aa4c: nop 
    a0 = *(uint8_t*)((s0) + 3);                                 // 0x0065aa50: lbu $a0, 3($s0)
    v1 = 0x12;                                                  // 0x0065aa54: addiu $v1, $zero, 0x12
    if (a0 != v1) goto label_0x65aae8;                          // 0x0065aa58: bne $a0, $v1, 0x65aae8
    /* nop */                                                   // 0x0065aa5c: nop 
    a0 = *(uint16_t*)((s0) + 0xbd2);                            // 0x0065aa60: lhu $a0, 0xbd2($s0)
    v1 = 1;                                                     // 0x0065aa64: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x65aae8;                          // 0x0065aa68: bne $a0, $v1, 0x65aae8
    /* nop */                                                   // 0x0065aa6c: nop 
    a0 = *(uint8_t*)((s0) + 0xc48);                             // 0x0065aa70: lbu $a0, 0xc48($s0)
    v1 = 4;                                                     // 0x0065aa74: addiu $v1, $zero, 4
    if (a0 != v1) goto label_0x65aae8;                          // 0x0065aa78: bne $a0, $v1, 0x65aae8
    /* nop */                                                   // 0x0065aa7c: nop 
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0065aa80: lbu $a1, 0xbb0($s0)
    a0 = 0x38 << 16;                                            // 0x0065aa84: lui $a0, 0x38
    a0 = 0x00387a90;  // a0 + 0x7a90                            // 0x0065aa88: addiu $a0, $a0, 0x7a90
    v1 = 0xff;                                                  // 0x0065aa8c: addiu $v1, $zero, 0xff
    a0 = a0 + a1;                                               // 0x0065aa90: addu $a0, $a0, $a1
    a0 = *(uint8_t*)(a0);                                       // 0x0065aa94: lbu $a0, 0($a0)
    if (a0 != v1) goto label_0x65aae8;                          // 0x0065aa98: bne $a0, $v1, 0x65aae8
    a3 = 5;                                                     // 0x0065aa9c: addiu $a3, $zero, 5
    v0 = 0x76 << 16;                                            // 0x0065aaa0: lui $v0, 0x76
    *(uint8_t*)((s0) + 0xc48) = a3;                             // 0x0065aaa4: sb $a3, 0xc48($s0)
    v0 = 0x0076065a;  // v0 + 0x65a                             // 0x0065aaa8: addiu $v0, $v0, 0x65a
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0065aaac: lbu $a2, 0xbb0($s0)
    a0 = s0;                                                    // 0x0065aab0: move $a0, $s0
    a1 = 0x32;                                                  // 0x0065aab4: addiu $a1, $zero, 0x32
    v1 = a2 << 1;                                               // 0x0065aab8: sll $v1, $a2, 1
    v1 = v1 + a2;                                               // 0x0065aabc: addu $v1, $v1, $a2
    v1 = v1 << 5;                                               // 0x0065aac0: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x0065aac4: addu $v0, $v0, $v1
    func_0057b350();  // 57b350                                 // 0x0065aac8: jal 0x57b350
    *(uint8_t*)(v0) = a3;                                       // 0x0065aacc: sb $a3, 0($v0)
    a0 = s0;                                                    // 0x0065aad0: move $a0, $s0
    a1 = 5;                                                     // 0x0065aad4: addiu $a1, $zero, 5
    func_006590a0();  // 6590a0                                 // 0x0065aad8: jal 0x6590a0
    a2 = 4;                                                     // 0x0065aadc: addiu $a2, $zero, 4
    goto label_0x65aaf4;                                        // 0x0065aae0: b 0x65aaf4
    /* nop */                                                   // 0x0065aae4: nop 
label_0x65aae8:
    s0 = *(int32_t*)((s0) + 0x1c);                              // 0x0065aae8: lw $s0, 0x1c($s0)
label_0x65aaec:
    if (s0 != 0) goto label_0x65aa44;                           // 0x0065aaec: bnez $s0, 0x65aa44
    /* nop */                                                   // 0x0065aaf0: nop 
label_0x65aaf4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0065aaf4: ld $ra, 0x10($sp)
label_0x65aaf8:
    s0 = *(vec128_t*)(sp);                                      // 0x0065aaf8: lq $s0, 0($sp)
    return;                                                     // 0x0065aafc: jr $ra
    sp = sp + 0x20;                                             // 0x0065ab00: addiu $sp, $sp, 0x20
}