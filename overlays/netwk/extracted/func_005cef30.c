void func_005cef30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005cef30: addiu $sp, $sp, -0x30
    v0 = 1;                                                     // 0x005cef34: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005cef38: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005cef3c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005cef40: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005cef44: move $s1, $a0
    v1 = *(uint8_t*)((a1) + 1);                                 // 0x005cef48: lbu $v1, 1($a1)
    if (v1 == v0) goto label_0x5cef94;                          // 0x005cef4c: beq $v1, $v0, 0x5cef94
    s0 = a1;                                                    // 0x005cef50: move $s0, $a1
    if (v1 == 0) goto label_0x5cef64;                           // 0x005cef54: beqz $v1, 0x5cef64
    v0 = 0x4298 << 16;                                          // 0x005cef58: lui $v0, 0x4298
    goto label_0x5cf010;                                        // 0x005cef5c: b 0x5cf010
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005cef60: ld $ra, 0x20($sp)
label_0x5cef64:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005cef64: mtc1 $v0, $f12
    func_00555000();  // 555000                                 // 0x005cef68: jal 0x555000
    a0 = 0x118;                                                 // 0x005cef6c: addiu $a0, $zero, 0x118
    a3 = s1 + 0xf6c;                                            // 0x005cef70: addiu $a3, $s1, 0xf6c
    a0 = 0;                                                     // 0x005cef74: move $a0, $zero
    a1 = 0;                                                     // 0x005cef78: move $a1, $zero
    func_00552b10();  // 552b10                                 // 0x005cef7c: jal 0x552b10
    a2 = 0x60;                                                  // 0x005cef80: addiu $a2, $zero, 0x60
    v0 = *(uint8_t*)((s0) + 1);                                 // 0x005cef84: lbu $v0, 1($s0)
    v0 = v0 + 1;                                                // 0x005cef88: addiu $v0, $v0, 1
    goto label_0x5cf00c;                                        // 0x005cef8c: b 0x5cf00c
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x005cef90: sb $v0, 1($s0)
label_0x5cef94:
    at = 0x63 << 16;                                            // 0x005cef94: lui $at, 0x63
    a0 = s1 + 0xf6c;                                            // 0x005cef98: addiu $a0, $s1, 0xf6c
    v1 = g_0062d898;  // Global at 0x0062d898                   // 0x005cef9c: lw $v1, -0x2768($at)
    at = 0x63 << 16;                                            // 0x005cefa0: lui $at, 0x63
    v0 = g_0062d8a0;  // Global at 0x0062d8a0                   // 0x005cefa4: lw $v0, -0x2760($at)
    at = 0x63 << 16;                                            // 0x005cefa8: lui $at, 0x63
    a1 = g_0062d890;  // Global at 0x0062d890                   // 0x005cefac: lw $a1, -0x2770($at)
    func_00552f10();  // 552f10                                 // 0x005cefb0: jal 0x552f10
    a2 = v1 | v0;                                               // 0x005cefb4: or $a2, $v1, $v0
    v1 = (int64_t)v0 << 0x38;                                   // 0x005cefb8: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005cefbc: dsra32 $v1, $v1, 0x18
    v0 = -1;                                                    // 0x005cefc0: addiu $v0, $zero, -1
    if (v1 == v0) goto label_0x5cefe8;                          // 0x005cefc4: beq $v1, $v0, 0x5cefe8
    /* nop */                                                   // 0x005cefc8: nop 
    v0 = 1;                                                     // 0x005cefcc: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5cefec;                          // 0x005cefd0: beq $v1, $v0, 0x5cefec
    v0 = 1;                                                     // 0x005cefd4: addiu $v0, $zero, 1
    if (v1 == 0) goto label_0x5cf00c;                           // 0x005cefd8: beqz $v1, 0x5cf00c
    /* nop */                                                   // 0x005cefdc: nop 
    goto label_0x5cf00c;                                        // 0x005cefe0: b 0x5cf00c
    /* nop */                                                   // 0x005cefe4: nop 
label_0x5cefe8:
    v0 = 1;                                                     // 0x005cefe8: addiu $v0, $zero, 1
label_0x5cefec:
    at = 0x63 << 16;                                            // 0x005cefec: lui $at, 0x63
    *(uint8_t*)(s0) = v0;                                       // 0x005ceff0: sb $v0, 0($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005ceff4: sb $zero, 1($s0)
    *(uint8_t*)((s0) + 2) = 0;                                  // 0x005ceff8: sb $zero, 2($s0)
    func_00554fa0();  // 554fa0                                 // 0x005ceffc: jal 0x554fa0
    g_0062e233 = v0;  // Global at 0x0062e233                   // 0x005cf000: sb $v0, -0x1dcd($at)
    func_001b8010();  // 1b8010                                 // 0x005cf004: jal 0x1b8010
    a0 = 1;                                                     // 0x005cf008: addiu $a0, $zero, 1
label_0x5cf00c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005cf00c: ld $ra, 0x20($sp)
label_0x5cf010:
    v0 = 0;                                                     // 0x005cf010: move $v0, $zero
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005cf014: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005cf018: lq $s0, 0($sp)
    return;                                                     // 0x005cf01c: jr $ra
    sp = sp + 0x30;                                             // 0x005cf020: addiu $sp, $sp, 0x30
}