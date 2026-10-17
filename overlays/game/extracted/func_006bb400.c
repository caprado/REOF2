void func_006bb400() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x120;                                           // 0x006bb400: addiu $sp, $sp, -0x120
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006bb404: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006bb408: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x006bb40c: move $s0, $a0
    a0 = a1;                                                    // 0x006bb410: move $a0, $a1
    func_001c15a0();  // 1c15a0                                 // 0x006bb414: jal 0x1c15a0
    a1 = sp + 0xa0;                                             // 0x006bb418: addiu $a1, $sp, 0xa0
    at = 0x36 << 16;                                            // 0x006bb41c: lui $at, 0x36
    v1 = 0x49 << 16;                                            // 0x006bb420: lui $v1, 0x49
    a0 = g_00361820;  // Global at 0x00361820                   // 0x006bb424: lw $a0, 0x1820($at)
    v1 = 0x00490f44;  // v1 + 0xf44                             // 0x006bb428: addiu $v1, $v1, 0xf44
    at = 0x49 << 16;                                            // 0x006bb42c: lui $at, 0x49
    v1 = v1 + a0;                                               // 0x006bb430: addu $v1, $v1, $a0
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x006bb434: lbu $v0, 0x12bd($at)
    v1 = *(uint8_t*)(v1);                                       // 0x006bb438: lbu $v1, 0($v1)
    v0 = v0 + 1;                                                // 0x006bb43c: addiu $v0, $v0, 1
    if (v1 != v0) goto label_0x6bb4a8;                          // 0x006bb440: bne $v1, $v0, 0x6bb4a8
    a0 = s0 + 0x68;                                             // 0x006bb444: addiu $a0, $s0, 0x68
    a0 = sp + 0x20;                                             // 0x006bb448: addiu $a0, $sp, 0x20
    func_0010ac68();  // 10ac68                                 // 0x006bb44c: jal 0x10ac68
    a1 = sp + 0xa0;                                             // 0x006bb450: addiu $a1, $sp, 0xa0
    a0 = sp + 0x20;                                             // 0x006bb454: addiu $a0, $sp, 0x20
    func_0010a990();  // 10a990                                 // 0x006bb458: jal 0x10a990
    a1 = 0xa;                                                   // 0x006bb45c: addiu $a1, $zero, 0xa
    if (v0 == 0) goto label_0x6bb4a4;                           // 0x006bb460: beqz $v0, 0x6bb4a4
    a1 = 0x75 << 16;                                            // 0x006bb464: lui $a1, 0x75
    *(uint8_t*)(v0) = 0;                                        // 0x006bb468: sb $zero, 0($v0)
    a0 = sp + 0x20;                                             // 0x006bb46c: addiu $a0, $sp, 0x20
    func_0010ab20();  // 10ab20                                 // 0x006bb470: jal 0x10ab20
    a1 = 0x00755058;  // a1 + 0x5058                            // 0x006bb474: addiu $a1, $a1, 0x5058
    if (v0 != 0) goto label_0x6bb4a4;                           // 0x006bb478: bnez $v0, 0x6bb4a4
    a0 = sp + 0xa0;                                             // 0x006bb47c: addiu $a0, $sp, 0xa0
    func_0010a990();  // 10a990                                 // 0x006bb480: jal 0x10a990
    a1 = 0xa;                                                   // 0x006bb484: addiu $a1, $zero, 0xa
    a1 = 0x75 << 16;                                            // 0x006bb488: lui $a1, 0x75
    a0 = s0 + 0x68;                                             // 0x006bb48c: addiu $a0, $s0, 0x68
    a2 = v0 + 1;                                                // 0x006bb490: addiu $a2, $v0, 1
    func_0010a4d8();  // 10a4d8                                 // 0x006bb494: jal 0x10a4d8
    a1 = 0x00755068;  // a1 + 0x5068                            // 0x006bb498: addiu $a1, $a1, 0x5068
    goto label_0x6bb4b4;                                        // 0x006bb49c: b 0x6bb4b4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006bb4a0: ld $ra, 0x10($sp)
label_0x6bb4a4:
    a0 = s0 + 0x68;                                             // 0x006bb4a4: addiu $a0, $s0, 0x68
label_0x6bb4a8:
    func_0010ac68();  // 10ac68                                 // 0x006bb4a8: jal 0x10ac68
    a1 = sp + 0xa0;                                             // 0x006bb4ac: addiu $a1, $sp, 0xa0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006bb4b0: ld $ra, 0x10($sp)
label_0x6bb4b4:
    s0 = *(vec128_t*)(sp);                                      // 0x006bb4b4: lq $s0, 0($sp)
    return;                                                     // 0x006bb4b8: jr $ra
    sp = sp + 0x120;                                            // 0x006bb4bc: addiu $sp, $sp, 0x120
}