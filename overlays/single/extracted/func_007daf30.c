void func_007daf30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x007daf30: addiu $sp, $sp, -0x30
    v0 = 1;                                                     // 0x007daf34: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x007daf38: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007daf3c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007daf40: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x007daf44: move $s1, $a0
    v1 = *(uint8_t*)((a0) + 0x1024);                            // 0x007daf48: lbu $v1, 0x1024($a0)
    if (v1 == v0) goto label_0x7daf68;                          // 0x007daf4c: beq $v1, $v0, 0x7daf68
    s0 = -1;                                                    // 0x007daf50: addiu $s0, $zero, -1
    if (v1 == 0) goto label_0x7daf64;                           // 0x007daf54: beqz $v1, 0x7daf64
    v0 = v1 + 1;                                                // 0x007daf58: addiu $v0, $v1, 1
    goto label_0x7dafb0;                                        // 0x007daf5c: b 0x7dafb0
    a0 = s1;                                                    // 0x007daf60: move $a0, $s1
label_0x7daf64:
    *(uint8_t*)((s1) + 0x1024) = v0;                            // 0x007daf64: sb $v0, 0x1024($s1)
label_0x7daf68:
    v0 = *(uint16_t*)((s1) + 0x1070);                           // 0x007daf68: lhu $v0, 0x1070($s1)
    a0 = s1;                                                    // 0x007daf6c: move $a0, $s1
    v0 = v0 >> 8;                                               // 0x007daf70: sra $v0, $v0, 8
    func_007dba10();  // 7dba10                                 // 0x007daf74: jal 0x7dba10
    a1 = v0 & 0xff;                                             // 0x007daf78: andi $a1, $v0, 0xff
    s0 = v0;                                                    // 0x007daf7c: move $s0, $v0
    v0 = -1;                                                    // 0x007daf80: addiu $v0, $zero, -1
    if (s0 != v0) goto label_0x7daf94;                          // 0x007daf84: bne $s0, $v0, 0x7daf94
    /* nop */                                                   // 0x007daf88: nop 
    v0 = 1;                                                     // 0x007daf8c: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 0x100f) = v0;                            // 0x007daf90: sb $v0, 0x100f($s1)
label_0x7daf94:
    v1 = *(int8_t*)((s1) + 0x1076);                             // 0x007daf94: lb $v1, 0x1076($s1)
    v0 = 1;                                                     // 0x007daf98: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x7dafac;                          // 0x007daf9c: bne $v1, $v0, 0x7dafac
    a0 = s1;                                                    // 0x007dafa0: move $a0, $s1
    func_007da650();  // 7da650                                 // 0x007dafa4: jal 0x7da650
    a1 = 0;                                                     // 0x007dafa8: move $a1, $zero
label_0x7dafac:
    a0 = s1;                                                    // 0x007dafac: move $a0, $s1
label_0x7dafb0:
    func_007dbc90();  // 7dbc90                                 // 0x007dafb0: jal 0x7dbc90
    a1 = s0;                                                    // 0x007dafb4: move $a1, $s0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007dafb8: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007dafbc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007dafc0: lq $s0, 0($sp)
    return;                                                     // 0x007dafc4: jr $ra
    sp = sp + 0x30;                                             // 0x007dafc8: addiu $sp, $sp, 0x30
}