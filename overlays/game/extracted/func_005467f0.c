void func_005467f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005467f0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005467f4: sd $ra, 0x10($sp)
    func_00546870();  // 546870                                 // 0x005467f8: jal 0x546870
    *(vec128_t*)(sp) = s0;                                      // 0x005467fc: sq $s0, 0($sp)
    func_005469a0();  // 5469a0                                 // 0x00546800: jal 0x5469a0
    /* nop */                                                   // 0x00546804: nop 
    goto label_0x54681c;                                        // 0x00546808: b 0x54681c
    s0 = 0;                                                     // 0x0054680c: move $s0, $zero
label_0x546810:
    func_00546530();  // 546530                                 // 0x00546810: jal 0x546530
    a0 = s0;                                                    // 0x00546814: move $a0, $s0
    s0 = s0 + 1;                                                // 0x00546818: addiu $s0, $s0, 1
label_0x54681c:
    at = 0x36 << 16;                                            // 0x0054681c: lui $at, 0x36
    v1 = g_00365120;  // Global at 0x00365120                   // 0x00546820: lw $v1, 0x5120($at)
    v1 = (s0 < v1) ? 1 : 0;                                     // 0x00546824: slt $v1, $s0, $v1
    if (v1 != 0) goto label_0x546810;                           // 0x00546828: bnez $v1, 0x546810
    /* nop */                                                   // 0x0054682c: nop 
    a0 = g_0024ada8;  // Global at 0x0024ada8 (gp-0x6348)       // 0x00546830: lh $a0, -0x6348($gp)
    v1 = 1;                                                     // 0x00546834: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x546850;                          // 0x00546838: beq $a0, $v1, 0x546850
    v1 = -1;                                                    // 0x0054683c: addiu $v1, $zero, -1
    v1 = g_0024ada4;  // Global at 0x0024ada4 (gp-0x634c)       // 0x00546840: lh $v1, -0x634c($gp)
    if (v1 == 0) goto label_0x546858;                           // 0x00546844: beqz $v1, 0x546858
    /* nop */                                                   // 0x00546848: nop 
    v1 = -1;                                                    // 0x0054684c: addiu $v1, $zero, -1
label_0x546850:
    at = 0x49 << 16;                                            // 0x00546850: lui $at, 0x49
    g_004900fc = v1;  // Global at 0x004900fc                   // 0x00546854: sw $v1, 0xfc($at)
label_0x546858:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00546858: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054685c: lq $s0, 0($sp)
    return;                                                     // 0x00546860: jr $ra
    sp = sp + 0x20;                                             // 0x00546864: addiu $sp, $sp, 0x20
}