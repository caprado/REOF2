void func_006bef50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006bef50: addiu $sp, $sp, -0x30
    v0 = 1;                                                     // 0x006bef54: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006bef58: sd $ra, 0x20($sp)
    at = 0x77 << 16;                                            // 0x006bef5c: lui $at, 0x77
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006bef60: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006bef64: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006bef68: move $s1, $a0
    g_0076a604 = v0;  // Global at 0x0076a604                   // 0x006bef6c: sb $v0, -0x59fc($at)
    v0 = *(uint16_t*)((a0) + 0x32c0);                           // 0x006bef70: lhu $v0, 0x32c0($a0)
    v0 = v0 & 0x20;                                             // 0x006bef74: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x6bf070;                           // 0x006bef78: beqz $v0, 0x6bf070
    s0 = a1;                                                    // 0x006bef7c: move $s0, $a1
    a3 = *(uint8_t*)((s0) + 1);                                 // 0x006bef80: lbu $a3, 1($s0)
    v0 = 0x39 << 16;                                            // 0x006bef84: lui $v0, 0x39
    v0 = 0x00397b40;  // v0 + 0x7b40                            // 0x006bef88: addiu $v0, $v0, 0x7b40
    v1 = a3 << 4;                                               // 0x006bef8c: sll $v1, $a3, 4
    v1 = v1 - a3;                                               // 0x006bef90: subu $v1, $v1, $a3
    v1 = v1 << 2;                                               // 0x006bef94: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006bef98: addu $v0, $v0, $v1
    v0 = *(int8_t*)(v0);                                        // 0x006bef9c: lb $v0, 0($v0)
    if (v0 == 0) goto label_0x6befd4;                           // 0x006befa0: beqz $v0, 0x6befd4
    /* nop */                                                   // 0x006befa4: nop 
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006befa8: lw $v0, -0x5ec4($gp)
    at = 0x49 << 16;                                            // 0x006befac: lui $at, 0x49
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006befb0: lbu $a0, 0x12bd($at)
    a2 = *(uint16_t*)((s0) + 2);                                // 0x006befb4: lhu $a2, 2($s0)
    a1 = *(uint8_t*)((v0) + 5);                                 // 0x006befb8: lbu $a1, 5($v0)
    func_00660390();  // 660390                                 // 0x006befbc: jal 0x660390
    t0 = 0;                                                     // 0x006befc0: move $t0, $zero
    func_001b7fb0();  // 1b7fb0                                 // 0x006befc4: jal 0x1b7fb0
    /* nop */                                                   // 0x006befc8: nop 
    goto label_0x6befdc;                                        // 0x006befcc: b 0x6befdc
    /* nop */                                                   // 0x006befd0: nop 
label_0x6befd4:
    func_001b7fc0();  // 1b7fc0                                 // 0x006befd4: jal 0x1b7fc0
    /* nop */                                                   // 0x006befd8: nop 
label_0x6befdc:
    at = 0x39 << 16;                                            // 0x006befdc: lui $at, 0x39
    v0 = g_0038ae34;  // Global at 0x0038ae34                   // 0x006befe0: lbu $v0, -0x51cc($at)
    v0 = v0 + -1;                                               // 0x006befe4: addiu $v0, $v0, -1
    at = 0x39 << 16;                                            // 0x006befe8: lui $at, 0x39
    func_006c9460();  // 6c9460                                 // 0x006befec: jal 0x6c9460
    g_0038ae34 = v0;  // Global at 0x0038ae34                   // 0x006beff0: sb $v0, -0x51cc($at)
    a0 = *(uint8_t*)((s0) + 1);                                 // 0x006beff4: lbu $a0, 1($s0)
    v0 = 0x39 << 16;                                            // 0x006beff8: lui $v0, 0x39
    v0 = 0x00397b40;  // v0 + 0x7b40                            // 0x006beffc: addiu $v0, $v0, 0x7b40
    v1 = a0 << 4;                                               // 0x006bf000: sll $v1, $a0, 4
    v1 = v1 - a0;                                               // 0x006bf004: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x006bf008: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006bf00c: addu $v0, $v0, $v1
    v0 = *(int8_t*)(v0);                                        // 0x006bf010: lb $v0, 0($v0)
    if (v0 == 0) goto label_0x6bf068;                           // 0x006bf014: beqz $v0, 0x6bf068
    /* nop */                                                   // 0x006bf018: nop 
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006bf01c: lw $v1, -0x5ec4($gp)
    v0 = 0x48 << 16;                                            // 0x006bf020: lui $v0, 0x48
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006bf024: addiu $v0, $v0, -0x42d0
    a1 = 0;                                                     // 0x006bf028: move $a1, $zero
    a0 = *(uint8_t*)((v1) + 5);                                 // 0x006bf02c: lbu $a0, 5($v1)
    v1 = a0 << 4;                                               // 0x006bf030: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006bf034: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006bf038: sll $v1, $v1, 8
    func_006bcd40();  // 6bcd40                                 // 0x006bf03c: jal 0x6bcd40
    a0 = v0 + v1;                                               // 0x006bf040: addu $a0, $v0, $v1
    at = 0x49 << 16;                                            // 0x006bf044: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006bf048: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006bf04c: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006bf050: addiu $v0, $v0, -0x42d0
    v1 = a0 << 4;                                               // 0x006bf054: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006bf058: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006bf05c: sll $v1, $v1, 8
    func_006bc750();  // 6bc750                                 // 0x006bf060: jal 0x6bc750
    a0 = v0 + v1;                                               // 0x006bf064: addu $a0, $v0, $v1
label_0x6bf068:
    func_006be350();  // 6be350                                 // 0x006bf068: jal 0x6be350
    /* nop */                                                   // 0x006bf06c: nop 
label_0x6bf070:
    v0 = *(uint16_t*)((s1) + 0x32c0);                           // 0x006bf070: lhu $v0, 0x32c0($s1)
    v0 = v0 & 0x10;                                             // 0x006bf074: andi $v0, $v0, 0x10
    if (v0 == 0) goto label_0x6bf0a4;                           // 0x006bf078: beqz $v0, 0x6bf0a4
    v0 = 1;                                                     // 0x006bf07c: addiu $v0, $zero, 1
    func_001b7fc0();  // 1b7fc0                                 // 0x006bf080: jal 0x1b7fc0
    /* nop */                                                   // 0x006bf084: nop 
    at = 0x39 << 16;                                            // 0x006bf088: lui $at, 0x39
    v0 = g_0038ae34;  // Global at 0x0038ae34                   // 0x006bf08c: lbu $v0, -0x51cc($at)
    v0 = v0 + -1;                                               // 0x006bf090: addiu $v0, $v0, -1
    at = 0x39 << 16;                                            // 0x006bf094: lui $at, 0x39
    func_006c9460();  // 6c9460                                 // 0x006bf098: jal 0x6c9460
    g_0038ae34 = v0;  // Global at 0x0038ae34                   // 0x006bf09c: sb $v0, -0x51cc($at)
    v0 = 0;                                                     // 0x006bf0a0: move $v0, $zero
label_0x6bf0a4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006bf0a4: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006bf0a8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006bf0ac: lq $s0, 0($sp)
    return;                                                     // 0x006bf0b0: jr $ra
    sp = sp + 0x30;                                             // 0x006bf0b4: addiu $sp, $sp, 0x30
}