void func_001cf080() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x001cf080: addiu $sp, $sp, -0x10
    a0 = 0x24 << 16;                                            // 0x001cf084: lui $a0, 0x24
    *(uint64_t*)(sp) = ra;                                      // 0x001cf088: sd $ra, 0($sp)
    func_0011c0a0();  // 11c0a0                                 // 0x001cf08c: jal 0x11c0a0
    a0 = 0x00243a70;  // a0 + 0x3a70                            // 0x001cf090: addiu $a0, $a0, 0x3a70
    at = (v0 < 0) ? 1 : 0;                                      // 0x001cf094: slt $at, $v0, $zero
    if (at != 0) goto label_0x1cf0a8;                           // 0x001cf098: bnez $at, 0x1cf0a8
    a0 = v0;                                                    // 0x001cf09c: move $a0, $v0
    func_001ce990();  // 1ce990                                 // 0x001cf0a0: jal 0x1ce990
    /* nop */                                                   // 0x001cf0a4: nop 
label_0x1cf0a8:
    a1 = g_0024ae90;  // Global at 0x0024ae90 (gp-0x6260)       // 0x001cf0a8: lw $a1, -0x6260($gp)
    v0 = 3;                                                     // 0x001cf0ac: addiu $v0, $zero, 3
    v1 = *(int32_t*)(a1);                                       // 0x001cf0b0: lw $v1, 0($a1)
    if (v1 == v0) goto label_0x1cf180;                          // 0x001cf0b4: beq $v1, $v0, 0x1cf180
    a0 = 1;                                                     // 0x001cf0b8: addiu $a0, $zero, 1
    if (v1 == a0) goto label_0x1cf0d4;                          // 0x001cf0bc: beq $v1, $a0, 0x1cf0d4
    v0 = 2;                                                     // 0x001cf0c0: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x1cf180;                          // 0x001cf0c4: beq $v1, $v0, 0x1cf180
    /* nop */                                                   // 0x001cf0c8: nop 
    goto label_0x1cf184;                                        // 0x001cf0cc: b 0x1cf184
    ra = *(int64_t*)(sp);                                       // 0x001cf0d0: ld $ra, 0($sp)
label_0x1cf0d4:
    v1 = *(int32_t*)((a1) + 4);                                 // 0x001cf0d4: lw $v1, 4($a1)
    v0 = 5;                                                     // 0x001cf0d8: addiu $v0, $zero, 5
    if (v1 == v0) goto label_0x1cf144;                          // 0x001cf0dc: beq $v1, $v0, 0x1cf144
    v0 = 6;                                                     // 0x001cf0e0: addiu $v0, $zero, 6
    if (v1 == v0) goto label_0x1cf120;                          // 0x001cf0e4: beq $v1, $v0, 0x1cf120
    /* nop */                                                   // 0x001cf0e8: nop 
    if (v1 == a0) goto label_0x1cf0fc;                          // 0x001cf0ec: beq $v1, $a0, 0x1cf0fc
    /* nop */                                                   // 0x001cf0f0: nop 
    goto label_0x1cf164;                                        // 0x001cf0f4: b 0x1cf164
    a0 = g_0024ab90;  // Global at 0x0024ab90 (gp-0x6560)       // 0x001cf0f8: lw $a0, -0x6560($gp)
label_0x1cf0fc:
    a0 = g_0024ab9c;  // Global at 0x0024ab9c (gp-0x6554)       // 0x001cf0fc: lw $a0, -0x6554($gp)
    a2 = 0x24 << 16;                                            // 0x001cf100: lui $a2, 0x24
    a1 = 8;                                                     // 0x001cf104: addiu $a1, $zero, 8
    a2 = 0x00243a90;  // a2 + 0x3a90                            // 0x001cf108: addiu $a2, $a2, 0x3a90
    a3 = 0;                                                     // 0x001cf10c: move $a3, $zero
    func_001cea30();  // 1cea30                                 // 0x001cf110: jal 0x1cea30
    t0 = 0;                                                     // 0x001cf114: move $t0, $zero
    goto label_0x1cf160;                                        // 0x001cf118: b 0x1cf160
    /* nop */                                                   // 0x001cf11c: nop 
label_0x1cf120:
    a0 = g_0024aba0;  // Global at 0x0024aba0 (gp-0x6550)       // 0x001cf120: lw $a0, -0x6550($gp)
    a2 = 0x24 << 16;                                            // 0x001cf124: lui $a2, 0x24
    a1 = 8;                                                     // 0x001cf128: addiu $a1, $zero, 8
    a2 = 0x00243a90;  // a2 + 0x3a90                            // 0x001cf12c: addiu $a2, $a2, 0x3a90
    a3 = 0;                                                     // 0x001cf130: move $a3, $zero
    func_001cea30();  // 1cea30                                 // 0x001cf134: jal 0x1cea30
    t0 = 0;                                                     // 0x001cf138: move $t0, $zero
    goto label_0x1cf160;                                        // 0x001cf13c: b 0x1cf160
    /* nop */                                                   // 0x001cf140: nop 
label_0x1cf144:
    a0 = g_0024abb0;  // Global at 0x0024abb0 (gp-0x6540)       // 0x001cf144: lw $a0, -0x6540($gp)
    a2 = 0x24 << 16;                                            // 0x001cf148: lui $a2, 0x24
    a1 = 9;                                                     // 0x001cf14c: addiu $a1, $zero, 9
    a2 = 0x00243a98;  // a2 + 0x3a98                            // 0x001cf150: addiu $a2, $a2, 0x3a98
    a3 = 0;                                                     // 0x001cf154: move $a3, $zero
    func_001cea30();  // 1cea30                                 // 0x001cf158: jal 0x1cea30
    t0 = 0;                                                     // 0x001cf15c: move $t0, $zero
label_0x1cf160:
    a0 = g_0024ab90;  // Global at 0x0024ab90 (gp-0x6560)       // 0x001cf160: lw $a0, -0x6560($gp)
label_0x1cf164:
    a1 = 0;                                                     // 0x001cf164: move $a1, $zero
    a2 = 0;                                                     // 0x001cf168: move $a2, $zero
    a3 = 0;                                                     // 0x001cf16c: move $a3, $zero
    func_001cea30();  // 1cea30                                 // 0x001cf170: jal 0x1cea30
    t0 = 0;                                                     // 0x001cf174: move $t0, $zero
    func_001cf5f0();  // 1cf5f0                                 // 0x001cf178: jal 0x1cf5f0
    /* nop */                                                   // 0x001cf17c: nop 
label_0x1cf180:
    ra = *(int64_t*)(sp);                                       // 0x001cf180: ld $ra, 0($sp)
label_0x1cf184:
    v0 = 1;                                                     // 0x001cf184: addiu $v0, $zero, 1
    return;                                                     // 0x001cf188: jr $ra
    sp = sp + 0x10;                                             // 0x001cf18c: addiu $sp, $sp, 0x10
}