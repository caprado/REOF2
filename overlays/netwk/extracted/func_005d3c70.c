void func_005d3c70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005d3c70: addiu $sp, $sp, -0x30
    at = 0x63 << 16;                                            // 0x005d3c74: lui $at, 0x63
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005d3c78: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005d3c7c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d3c80: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005d3c84: move $s1, $a0
    v1 = g_0062e235;  // Global at 0x0062e235                   // 0x005d3c88: lbu $v1, -0x1dcb($at)
    s0 = 0x63 << 16;                                            // 0x005d3c8c: lui $s0, 0x63
    if (v1 == 0) goto label_0x5d3ca8;                           // 0x005d3c90: beqz $v1, 0x5d3ca8
    s0 = 0x0062ddf0;  // s0 + -0x2210                           // 0x005d3c94: addiu $s0, $s0, -0x2210
    func_00549300();  // 549300                                 // 0x005d3c98: jal 0x549300
    /* nop */                                                   // 0x005d3c9c: nop 
    goto label_0x5d3d4c;                                        // 0x005d3ca0: b 0x5d3d4c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005d3ca4: ld $ra, 0x20($sp)
label_0x5d3ca8:
    a1 = *(int8_t*)((s1) + 4);                                  // 0x005d3ca8: lb $a1, 4($s1)
    v1 = 1;                                                     // 0x005d3cac: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5d3cf0;                          // 0x005d3cb0: beq $a1, $v1, 0x5d3cf0
    /* nop */                                                   // 0x005d3cb4: nop 
    if (a1 == 0) goto label_0x5d3cc8;                           // 0x005d3cb8: beqz $a1, 0x5d3cc8
    /* nop */                                                   // 0x005d3cbc: nop 
    goto label_0x5d3d48;                                        // 0x005d3cc0: b 0x5d3d48
    /* nop */                                                   // 0x005d3cc4: nop 
label_0x5d3cc8:
    *(uint8_t*)((s1) + 1) = v1;                                 // 0x005d3cc8: sb $v1, 1($s1)
    a1 = *(int8_t*)((s1) + 4);                                  // 0x005d3ccc: lb $a1, 4($s1)
    v1 = 2;                                                     // 0x005d3cd0: addiu $v1, $zero, 2
    a1 = a1 + 1;                                                // 0x005d3cd4: addiu $a1, $a1, 1
    *(uint8_t*)((s1) + 4) = a1;                                 // 0x005d3cd8: sb $a1, 4($s1)
    a1 = *(int8_t*)((s1) + 3);                                  // 0x005d3cdc: lb $a1, 3($s1)
    if (a1 != v1) goto label_0x5d3cf0;                          // 0x005d3ce0: bne $a1, $v1, 0x5d3cf0
    /* nop */                                                   // 0x005d3ce4: nop 
    func_005d3f00();  // 5d3f00                                 // 0x005d3ce8: jal 0x5d3f00
    /* nop */                                                   // 0x005d3cec: nop 
label_0x5d3cf0:
    a0 = *(int8_t*)((s1) + 3);                                  // 0x005d3cf0: lb $a0, 3($s1)
    v1 = 2;                                                     // 0x005d3cf4: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x5d3d48;                          // 0x005d3cf8: bne $a0, $v1, 0x5d3d48
    a0 = s1;                                                    // 0x005d3cfc: move $a0, $s1
    func_005d3f20();  // 5d3f20                                 // 0x005d3d00: jal 0x5d3f20
    /* nop */                                                   // 0x005d3d04: nop 
    v1 = 1;                                                     // 0x005d3d08: addiu $v1, $zero, 1
    a0 = 0x5f << 16;                                            // 0x005d3d0c: lui $a0, 0x5f
    *(uint32_t*)((s1) + 0x30) = v1;                             // 0x005d3d10: sw $v1, 0x30($s1)
    a0 = 0x005ebf90;  // a0 + -0x4070                           // 0x005d3d14: addiu $a0, $a0, -0x4070
    a1 = g_0062e234;  // Global at 0x0062e234                   // 0x005d3d18: lbu $a1, 0x444($s0)
    v1 = 0x5f << 16;                                            // 0x005d3d1c: lui $v1, 0x5f
    v1 = 0x005ebf92;  // v1 + -0x406e                           // 0x005d3d20: addiu $v1, $v1, -0x406e
    a1 = a1 << 2;                                               // 0x005d3d24: sll $a1, $a1, 2
    a0 = a0 + a1;                                               // 0x005d3d28: addu $a0, $a0, $a1
    a0 = *(uint16_t*)(a0);                                      // 0x005d3d2c: lhu $a0, 0($a0)
    *(uint16_t*)((s1) + 0x26) = a0;                             // 0x005d3d30: sh $a0, 0x26($s1)
    a0 = g_0062e234;  // Global at 0x0062e234                   // 0x005d3d34: lbu $a0, 0x444($s0)
    a0 = a0 << 2;                                               // 0x005d3d38: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x005d3d3c: addu $v1, $v1, $a0
    v1 = *(uint16_t*)(v1);                                      // 0x005d3d40: lhu $v1, 0($v1)
    *(uint16_t*)((s1) + 0x28) = v1;                             // 0x005d3d44: sh $v1, 0x28($s1)
label_0x5d3d48:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005d3d48: ld $ra, 0x20($sp)
label_0x5d3d4c:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005d3d4c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005d3d50: lq $s0, 0($sp)
    return;                                                     // 0x005d3d54: jr $ra
    sp = sp + 0x30;                                             // 0x005d3d58: addiu $sp, $sp, 0x30
}