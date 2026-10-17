void func_00610030() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00610030: addiu $sp, $sp, -0x20
    a0 = 0x39 << 16;                                            // 0x00610034: lui $a0, 0x39
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00610038: sd $ra, 0x10($sp)
    a0 = 0x00396610;  // a0 + 0x6610                            // 0x0061003c: addiu $a0, $a0, 0x6610
    a1 = 0;                                                     // 0x00610040: move $a1, $zero
    a2 = 0x800;                                                 // 0x00610044: addiu $a2, $zero, 0x800
    func_00107c70();  // 107c70                                 // 0x00610048: jal 0x107c70
    *(vec128_t*)(sp) = s0;                                      // 0x0061004c: sq $s0, 0($sp)
    s0 = 0;                                                     // 0x00610050: move $s0, $zero
    v1 = (int64_t)s0 << 0x38;                                   // 0x00610054: dsll32 $v1, $s0, 0x18
label_0x610058:
    v0 = 0x39 << 16;                                            // 0x00610058: lui $v0, 0x39
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0061005c: dsra32 $v1, $v1, 0x18
    v0 = 0x00396610;  // v0 + 0x6610                            // 0x00610060: addiu $v0, $v0, 0x6610
    v1 = v1 << 6;                                               // 0x00610064: sll $v1, $v1, 6
    a1 = -1;                                                    // 0x00610068: addiu $a1, $zero, -1
    v0 = v0 + v1;                                               // 0x0061006c: addu $v0, $v0, $v1
    a2 = 4;                                                     // 0x00610070: addiu $a2, $zero, 4
    func_00107c70();  // 107c70                                 // 0x00610074: jal 0x107c70
    a0 = v0 + 0x14;                                             // 0x00610078: addiu $a0, $v0, 0x14
    v1 = s0 + 1;                                                // 0x0061007c: addiu $v1, $s0, 1
    s0 = (int64_t)v1 << 0x38;                                   // 0x00610080: dsll32 $s0, $v1, 0x18
    s0 = (int64_t)s0 >> 0x38;                                   // 0x00610084: dsra32 $s0, $s0, 0x18
    v1 = (s0 < 0x20) ? 1 : 0;                                   // 0x00610088: slti $v1, $s0, 0x20
    if (v1 != 0) goto label_0x610058;                           // 0x0061008c: bnez $v1, 0x610058
    v1 = (int64_t)s0 << 0x38;                                   // 0x00610090: dsll32 $v1, $s0, 0x18
    g_0024b128 = 0;  // Global at 0x0024b128 (gp-0x5fc8)        // 0x00610094: sw $zero, -0x5fc8($gp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00610098: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0061009c: lq $s0, 0($sp)
    return;                                                     // 0x006100a0: jr $ra
    sp = sp + 0x20;                                             // 0x006100a4: addiu $sp, $sp, 0x20
}