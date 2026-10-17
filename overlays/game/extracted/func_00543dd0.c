void func_00543dd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00543dd0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00543dd4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00543dd8: sq $s1, 0x10($sp)
    if (a2 == 0) goto label_0x543e20;                           // 0x00543ddc: beqz $a2, 0x543e20
    *(vec128_t*)(sp) = s0;                                      // 0x00543de0: sq $s0, 0($sp)
    a2 = a1 & 0xff;                                             // 0x00543de4: andi $a2, $a1, 0xff
    v1 = 1;                                                     // 0x00543de8: addiu $v1, $zero, 1
    v1 = v1 << a2;                                              // 0x00543dec: sllv $v1, $v1, $a2
    a2 = a0 & 0xff;                                             // 0x00543df0: andi $a2, $a0, 0xff
    a3 = v1 & 0xffff;                                           // 0x00543df4: andi $a3, $v1, 0xffff
    v1 = a2 << 1;                                               // 0x00543df8: sll $v1, $a2, 1
    a2 = v1 + a2;                                               // 0x00543dfc: addu $a2, $v1, $a2
    v1 = 0x49 << 16;                                            // 0x00543e00: lui $v1, 0x49
    a2 = a2 << 2;                                               // 0x00543e04: sll $a2, $a2, 2
    v1 = 0x00490214;  // v1 + 0x214                             // 0x00543e08: addiu $v1, $v1, 0x214
    a2 = v1 + a2;                                               // 0x00543e0c: addu $a2, $v1, $a2
    v1 = *(uint16_t*)(a2);                                      // 0x00543e10: lhu $v1, 0($a2)
    v1 = v1 | a3;                                               // 0x00543e14: or $v1, $v1, $a3
    goto label_0x543e5c;                                        // 0x00543e18: b 0x543e5c
    *(uint16_t*)(a2) = v1;                                      // 0x00543e1c: sh $v1, 0($a2)
label_0x543e20:
    a2 = a1 & 0xff;                                             // 0x00543e20: andi $a2, $a1, 0xff
    v1 = 1;                                                     // 0x00543e24: addiu $v1, $zero, 1
    v1 = v1 << a2;                                              // 0x00543e28: sllv $v1, $v1, $a2
    a3 = ~(v1 | 0);                                             // 0x00543e2c: nor $a3, $v1, $zero
    a2 = a0 & 0xff;                                             // 0x00543e30: andi $a2, $a0, 0xff
    v1 = a2 << 1;                                               // 0x00543e34: sll $v1, $a2, 1
    a3 = a3 & 0xffff;                                           // 0x00543e38: andi $a3, $a3, 0xffff
    v1 = v1 + a2;                                               // 0x00543e3c: addu $v1, $v1, $a2
    a2 = v1 << 2;                                               // 0x00543e40: sll $a2, $v1, 2
    v1 = 0x49 << 16;                                            // 0x00543e44: lui $v1, 0x49
    v1 = 0x00490214;  // v1 + 0x214                             // 0x00543e48: addiu $v1, $v1, 0x214
    a2 = v1 + a2;                                               // 0x00543e4c: addu $a2, $v1, $a2
    v1 = *(uint16_t*)(a2);                                      // 0x00543e50: lhu $v1, 0($a2)
    v1 = v1 & a3;                                               // 0x00543e54: and $v1, $v1, $a3
    *(uint16_t*)(a2) = v1;                                      // 0x00543e58: sh $v1, 0($a2)
label_0x543e5c:
    at = 0x31 << 16;                                            // 0x00543e5c: lui $at, 0x31
    a0 = a0 & 0xff;                                             // 0x00543e60: andi $a0, $a0, 0xff
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x00543e64: lhu $v1, 0x37bc($at)
    if (a0 != v1) goto label_0x543ef0;                          // 0x00543e68: bne $a0, $v1, 0x543ef0
    /* nop */                                                   // 0x00543e6c: nop 
    func_00550920();  // 550920                                 // 0x00543e70: jal 0x550920
    a0 = a1;                                                    // 0x00543e74: move $a0, $a1
    if (v0 == 0) goto label_0x543ef0;                           // 0x00543e78: beqz $v0, 0x543ef0
    /* nop */                                                   // 0x00543e7c: nop 
    a0 = *(uint8_t*)((v0) + 0x30);                              // 0x00543e80: lbu $a0, 0x30($v0)
    v1 = 2;                                                     // 0x00543e84: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x543ea8;                          // 0x00543e88: beq $a0, $v1, 0x543ea8
    /* nop */                                                   // 0x00543e8c: nop 
    if (a0 == 0) goto label_0x543ea0;                           // 0x00543e90: beqz $a0, 0x543ea0
    /* nop */                                                   // 0x00543e94: nop 
    goto label_0x543eac;                                        // 0x00543e98: b 0x543eac
    /* nop */                                                   // 0x00543e9c: nop 
label_0x543ea0:
    goto label_0x543eac;                                        // 0x00543ea0: b 0x543eac
    s0 = *(uint8_t*)((v0) + 0x4c);                              // 0x00543ea4: lbu $s0, 0x4c($v0)
label_0x543ea8:
    s0 = *(uint8_t*)((v0) + 0x44);                              // 0x00543ea8: lbu $s0, 0x44($v0)
label_0x543eac:
    a1 = 0x69 << 16;                                            // 0x00543eac: lui $a1, 0x69
    a0 = 0;                                                     // 0x00543eb0: move $a0, $zero
    func_00545910();  // 545910                                 // 0x00543eb4: jal 0x545910
    a1 = 0x00690670;  // a1 + 0x670                             // 0x00543eb8: addiu $a1, $a1, 0x670
    if (v0 == 0) goto label_0x543ef0;                           // 0x00543ebc: beqz $v0, 0x543ef0
    s1 = v0;                                                    // 0x00543ec0: move $s1, $v0
    a0 = s0;                                                    // 0x00543ec4: move $a0, $s0
    func_005a8e50();  // 5a8e50                                 // 0x00543ec8: jal 0x5a8e50
    a1 = s1 + 0x30;                                             // 0x00543ecc: addiu $a1, $s1, 0x30
    v1 = 0x47 << 16;                                            // 0x00543ed0: lui $v1, 0x47
    *(uint8_t*)((s1) + 6) = s0;                                 // 0x00543ed4: sb $s0, 6($s1)
    a0 = s0 & 0xff;                                             // 0x00543ed8: andi $a0, $s0, 0xff
    v1 = 0x00477660;  // v1 + 0x7660                            // 0x00543edc: addiu $v1, $v1, 0x7660
    *(uint32_t*)((s1) + 0x28) = 0;                              // 0x00543ee0: sw $zero, 0x28($s1)
    v1 = v1 + a0;                                               // 0x00543ee4: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x00543ee8: lbu $v1, 0($v1)
    *(uint8_t*)((s1) + 5) = v1;                                 // 0x00543eec: sb $v1, 5($s1)
label_0x543ef0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00543ef0: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00543ef4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00543ef8: lq $s0, 0($sp)
    return;                                                     // 0x00543efc: jr $ra
    sp = sp + 0x30;                                             // 0x00543f00: addiu $sp, $sp, 0x30
}