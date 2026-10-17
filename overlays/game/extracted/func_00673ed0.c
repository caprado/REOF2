void func_00673ed0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00673ed0: addiu $sp, $sp, -0x20
    v0 = 0x48 << 16;                                            // 0x00673ed4: lui $v0, 0x48
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00673ed8: sd $ra, 0x10($sp)
    at = 0x49 << 16;                                            // 0x00673edc: lui $at, 0x49
    *(vec128_t*)(sp) = s0;                                      // 0x00673ee0: sq $s0, 0($sp)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x00673ee4: addiu $v0, $v0, -0x42d0
    a2 = g_004912bd;  // Global at 0x004912bd                   // 0x00673ee8: lbu $a2, 0x12bd($at)
    a1 = *(uint16_t*)(a0);                                      // 0x00673eec: lhu $a1, 0($a0)
    s0 = *(int32_t*)((a0) + 4);                                 // 0x00673ef0: lw $s0, 4($a0)
    v1 = a2 << 4;                                               // 0x00673ef4: sll $v1, $a2, 4
    v1 = v1 + a2;                                               // 0x00673ef8: addu $v1, $v1, $a2
    v1 = v1 << 8;                                               // 0x00673efc: sll $v1, $v1, 8
    a0 = v0 + v1;                                               // 0x00673f00: addu $a0, $v0, $v1
    if (a0 == 0) goto label_0x673f28;                           // 0x00673f04: beqz $a0, 0x673f28
    v0 = 0;                                                     // 0x00673f08: move $v0, $zero
    v0 = *(int8_t*)(a0);                                        // 0x00673f0c: lb $v0, 0($a0)
    if (v0 == 0) goto label_0x673f24;                           // 0x00673f10: beqz $v0, 0x673f24
    /* nop */                                                   // 0x00673f14: nop 
    v0 = *(uint8_t*)((a0) + 0xbb4);                             // 0x00673f18: lbu $v0, 0xbb4($a0)
    if (v0 == 0) goto label_0x673f30;                           // 0x00673f1c: beqz $v0, 0x673f30
    /* nop */                                                   // 0x00673f20: nop 
label_0x673f24:
    v0 = 0;                                                     // 0x00673f24: move $v0, $zero
label_0x673f28:
    goto label_0x673fac;                                        // 0x00673f28: b 0x673fac
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00673f2c: ld $ra, 0x10($sp)
label_0x673f30:
    func_005c5e00();  // 5c5e00                                 // 0x00673f30: jal 0x5c5e00
    /* nop */                                                   // 0x00673f34: nop 
    v0 = v0 & 0xff;                                             // 0x00673f38: andi $v0, $v0, 0xff
    if (v0 == 0) goto label_0x673f74;                           // 0x00673f3c: beqz $v0, 0x673f74
    /* nop */                                                   // 0x00673f40: nop 
    v0 = (unsigned)s0 >> 5;                                     // 0x00673f44: srl $v0, $s0, 5
    a0 = s0 & 0x1f;                                             // 0x00673f48: andi $a0, $s0, 0x1f
    v1 = v0 << 2;                                               // 0x00673f4c: sll $v1, $v0, 2
    v0 = 1;                                                     // 0x00673f50: addiu $v0, $zero, 1
    a0 = v0 << a0;                                              // 0x00673f54: sllv $a0, $v0, $a0
    v0 = 0x49 << 16;                                            // 0x00673f58: lui $v0, 0x49
    v0 = 0x0048fe70;  // v0 + -0x190                            // 0x00673f5c: addiu $v0, $v0, -0x190
    v1 = v0 + v1;                                               // 0x00673f60: addu $v1, $v0, $v1
    v0 = *(int32_t*)(v1);                                       // 0x00673f64: lw $v0, 0($v1)
    v0 = v0 | a0;                                               // 0x00673f68: or $v0, $v0, $a0
    goto label_0x673fa4;                                        // 0x00673f6c: b 0x673fa4
    *(uint32_t*)(v1) = v0;                                      // 0x00673f70: sw $v0, 0($v1)
label_0x673f74:
    v0 = (unsigned)s0 >> 5;                                     // 0x00673f74: srl $v0, $s0, 5
    a0 = s0 & 0x1f;                                             // 0x00673f78: andi $a0, $s0, 0x1f
    v1 = v0 << 2;                                               // 0x00673f7c: sll $v1, $v0, 2
    v0 = 1;                                                     // 0x00673f80: addiu $v0, $zero, 1
    a0 = v0 << a0;                                              // 0x00673f84: sllv $a0, $v0, $a0
    v0 = 0x49 << 16;                                            // 0x00673f88: lui $v0, 0x49
    a0 = ~(a0 | 0);                                             // 0x00673f8c: nor $a0, $a0, $zero
    v0 = 0x0048fe70;  // v0 + -0x190                            // 0x00673f90: addiu $v0, $v0, -0x190
    v1 = v0 + v1;                                               // 0x00673f94: addu $v1, $v0, $v1
    v0 = *(int32_t*)(v1);                                       // 0x00673f98: lw $v0, 0($v1)
    v0 = v0 & a0;                                               // 0x00673f9c: and $v0, $v0, $a0
    *(uint32_t*)(v1) = v0;                                      // 0x00673fa0: sw $v0, 0($v1)
label_0x673fa4:
    v0 = 0;                                                     // 0x00673fa4: move $v0, $zero
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00673fa8: ld $ra, 0x10($sp)
label_0x673fac:
    s0 = *(vec128_t*)(sp);                                      // 0x00673fac: lq $s0, 0($sp)
    return;                                                     // 0x00673fb0: jr $ra
    sp = sp + 0x20;                                             // 0x00673fb4: addiu $sp, $sp, 0x20
}