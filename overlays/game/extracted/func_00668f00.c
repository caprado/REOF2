void func_00668f00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00668f00: addiu $sp, $sp, -0x20
    v0 = 0x72 << 16;                                            // 0x00668f04: lui $v0, 0x72
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00668f08: sd $ra, 0x10($sp)
    v1 = 0xff;                                                  // 0x00668f0c: addiu $v1, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x00668f10: sq $s0, 0($sp)
    v0 = 0x007212b0;  // v0 + 0x12b0                            // 0x00668f14: addiu $v0, $v0, 0x12b0
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x00668f18: sb $v1, 0x32($a0)
    v1 = *(uint8_t*)((a0) + 0x115);                             // 0x00668f1c: lbu $v1, 0x115($a0)
    v1 = v1 | 1;                                                // 0x00668f20: ori $v1, $v1, 1
    *(uint8_t*)((a0) + 0x115) = v1;                             // 0x00668f24: sb $v1, 0x115($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x00668f28: lw $v1, 0xcb0($a0)
    v1 = v1 | 0x201;                                            // 0x00668f2c: ori $v1, $v1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x00668f30: sw $v1, 0xcb0($a0)
    v1 = *(int32_t*)((a0) + 0x11c);                             // 0x00668f34: lw $v1, 0x11c($a0)
    g_0024b17c = v1;  // Global at 0x0024b17c (gp-0x5f74)       // 0x00668f38: sw $v1, -0x5f74($gp)
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x00668f3c: lbu $v1, 9($a0)
    v1 = v1 << 2;                                               // 0x00668f40: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00668f44: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00668f48: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x00668f4c: jalr $v0
    s0 = a0;                                                    // 0x00668f50: move $s0, $a0
    func_00615230();  // 615230                                 // 0x00668f54: jal 0x615230
    a0 = s0;                                                    // 0x00668f58: move $a0, $s0
    if (v0 == 0) goto label_0x668f68;                           // 0x00668f5c: beqz $v0, 0x668f68
    v1 = 0x59;                                                  // 0x00668f60: addiu $v1, $zero, 0x59
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x00668f64: sb $v1, 0xc54($s0)
label_0x668f68:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00668f68: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00668f6c: lq $s0, 0($sp)
    return;                                                     // 0x00668f70: jr $ra
    sp = sp + 0x20;                                             // 0x00668f74: addiu $sp, $sp, 0x20
}