void func_005d0e40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d0e40: addiu $sp, $sp, -0x20
    at = 0x63 << 16;                                            // 0x005d0e44: lui $at, 0x63
    *(uint64_t*)(sp) = ra;                                      // 0x005d0e48: sd $ra, 0($sp)
    v1 = 6;                                                     // 0x005d0e4c: addiu $v1, $zero, 6
    *(uint64_t*)((sp) + 0x18) = a0;                             // 0x005d0e50: sd $a0, 0x18($sp)
    a0 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x005d0e54: lb $a0, -0x2210($at)
    if (a0 == v1) goto label_0x5d0edc;                          // 0x005d0e58: beq $a0, $v1, 0x5d0edc
    at = 0x63 << 16;                                            // 0x005d0e5c: lui $at, 0x63
    v1 = 0x1e;                                                  // 0x005d0e60: addiu $v1, $zero, 0x1e
    a0 = g_0062e21b;  // Global at 0x0062e21b                   // 0x005d0e64: lbu $a0, -0x1de5($at)
    if (a0 != v1) goto label_0x5d0edc;                          // 0x005d0e68: bne $a0, $v1, 0x5d0edc
    /* nop */                                                   // 0x005d0e6c: nop 
    v0 = *(int8_t*)((sp) + 0x18);                               // 0x005d0e70: lb $v0, 0x18($sp)
    at = 0x63 << 16;                                            // 0x005d0e74: lui $at, 0x63
    if (v0 != 0) goto label_0x5d0ec4;                           // 0x005d0e78: bnez $v0, 0x5d0ec4
    g_0062e21b = 0;  // Global at 0x0062e21b                    // 0x005d0e7c: sb $zero, -0x1de5($at)
    a0 = 0x63 << 16;                                            // 0x005d0e80: lui $a0, 0x63
    a1 = 0x63 << 16;                                            // 0x005d0e84: lui $a1, 0x63
    a2 = 0x63 << 16;                                            // 0x005d0e88: lui $a2, 0x63
    a3 = 0x63 << 16;                                            // 0x005d0e8c: lui $a3, 0x63
    v0 = 2;                                                     // 0x005d0e90: addiu $v0, $zero, 2
    at = 0x63 << 16;                                            // 0x005d0e94: lui $at, 0x63
    a0 = 0x0062ee38;  // a0 + -0x11c8                           // 0x005d0e98: addiu $a0, $a0, -0x11c8
    g_0062ee34 = v0;  // Global at 0x0062ee34                   // 0x005d0e9c: sb $v0, -0x11cc($at)
    a1 = 0x0062ee3a;  // a1 + -0x11c6                           // 0x005d0ea0: addiu $a1, $a1, -0x11c6
    a2 = 0x0062ee3c;  // a2 + -0x11c4                           // 0x005d0ea4: addiu $a2, $a2, -0x11c4
    func_0055f490();  // 55f490                                 // 0x005d0ea8: jal 0x55f490
    a3 = 0x0062ee3f;  // a3 + -0x11c1                           // 0x005d0eac: addiu $a3, $a3, -0x11c1
    a0 = 0x63 << 16;                                            // 0x005d0eb0: lui $a0, 0x63
    func_0055f4d0();  // 55f4d0                                 // 0x005d0eb4: jal 0x55f4d0
    a0 = 0x0062ee40;  // a0 + -0x11c0                           // 0x005d0eb8: addiu $a0, $a0, -0x11c0
    goto label_0x5d0ee0;                                        // 0x005d0ebc: b 0x5d0ee0
    ra = *(int64_t*)(sp);                                       // 0x005d0ec0: ld $ra, 0($sp)
label_0x5d0ec4:
    a0 = 0x63 << 16;                                            // 0x005d0ec4: lui $a0, 0x63
    v0 = 1;                                                     // 0x005d0ec8: addiu $v0, $zero, 1
    at = 0x63 << 16;                                            // 0x005d0ecc: lui $at, 0x63
    a0 = 0x0062e3d4;  // a0 + -0x1c2c                           // 0x005d0ed0: addiu $a0, $a0, -0x1c2c
    func_005581a0();  // 5581a0                                 // 0x005d0ed4: jal 0x5581a0
    g_0062ee34 = v0;  // Global at 0x0062ee34                   // 0x005d0ed8: sb $v0, -0x11cc($at)
label_0x5d0edc:
    ra = *(int64_t*)(sp);                                       // 0x005d0edc: ld $ra, 0($sp)
label_0x5d0ee0:
    return;                                                     // 0x005d0ee0: jr $ra
    sp = sp + 0x20;                                             // 0x005d0ee4: addiu $sp, $sp, 0x20
}