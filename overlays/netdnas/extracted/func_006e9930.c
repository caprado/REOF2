void func_006e9930() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x006e9930: addiu $sp, $sp, -0x90
    v1 = 0x74 << 16;                                            // 0x006e9934: lui $v1, 0x74
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x006e9938: sd $s0, 0x40($sp)
    v0 = g_007440cc;  // Global at 0x007440cc                   // 0x006e993c: lw $v0, 0x40cc($v1)
    s0 = a0;                                                    // 0x006e9940: move $s0, $a0
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x006e9944: sd $ra, 0x80($sp)
    *(uint64_t*)((sp) + 0x70) = s3;                             // 0x006e9948: sd $s3, 0x70($sp)
    *(uint64_t*)((sp) + 0x60) = s2;                             // 0x006e994c: sd $s2, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s1;                             // 0x006e9950: sd $s1, 0x50($sp)
    if (v0 == 0) goto label_0x6e99c0;                           // 0x006e9954: beqz $v0, 0x6e99c0
    *(uint32_t*)((sp) + 0x30) = sp;                             // 0x006e9958: sw $sp, 0x30($sp)
    s2 = 0x7c << 16;                                            // 0x006e995c: lui $s2, 0x7c
    v0 = 0x74 << 16;                                            // 0x006e9960: lui $v0, 0x74
    g_007440cc = 0;  // Global at 0x007440cc                    // 0x006e9964: sw $zero, 0x40cc($v1)
    v0 = 0x00743f30;  // v0 + 0x3f30                            // 0x006e9968: addiu $v0, $v0, 0x3f30
    v1 = 0x007c0f08;  // s2 + 0xf08                             // 0x006e996c: addiu $v1, $s2, 0xf08
    v0 = 0x00744048;  // v0 + 0x118                             // 0x006e9970: addiu $v0, $v0, 0x118
    v1 = 0x007c0f24;  // v1 + 0x1c                              // 0x006e9974: addiu $v1, $v1, 0x1c
    s3 = 0x6f << 16;                                            // 0x006e9978: lui $s3, 0x6f
    s1 = sp + 0x30;                                             // 0x006e997c: addiu $s1, $sp, 0x30
    a0 = 7;                                                     // 0x006e9980: addiu $a0, $zero, 7
    /* nop */                                                   // 0x006e9984: nop 
label_0x6e9988:
    *(uint32_t*)(v1) = v0;                                      // 0x006e9988: sw $v0, 0($v1)
    a0 = a0 + -1;                                               // 0x006e998c: addiu $a0, $a0, -1
    v1 = v1 + -4;                                               // 0x006e9990: addiu $v1, $v1, -4
    v0 = v0 + -0x28;                                            // 0x006e9994: addiu $v0, $v0, -0x28
    /* nop */                                                   // 0x006e9998: nop 
    if (a0 >= 0) goto label_0x6e9988;                           // 0x006e999c: bgez $a0, 0x6e9988
    /* nop */                                                   // 0x006e99a0: nop 
    a0 = s2 + 0xf08;                                            // 0x006e99a4: addiu $a0, $s2, 0xf08
    a1 = 8;                                                     // 0x006e99a8: addiu $a1, $zero, 8
    a2 = 4;                                                     // 0x006e99ac: addiu $a2, $zero, 4
    func_00108f48();  // 108f48                                 // 0x006e99b0: jal 0x108f48
    a3 = s3 + -0x27d8;                                          // 0x006e99b4: addiu $a3, $s3, -0x27d8
    goto label_0x6e99d0;                                        // 0x006e99b8: b 0x6e99d0
    v1 = *(uint8_t*)((s0) + 1);                                 // 0x006e99bc: lbu $v1, 1($s0)
label_0x6e99c0:
    s2 = 0x7c << 16;                                            // 0x006e99c0: lui $s2, 0x7c
    s3 = 0x6f << 16;                                            // 0x006e99c4: lui $s3, 0x6f
    s1 = sp + 0x30;                                             // 0x006e99c8: addiu $s1, $sp, 0x30
    v1 = *(uint8_t*)((s0) + 1);                                 // 0x006e99cc: lbu $v1, 1($s0)
label_0x6e99d0:
    a2 = 0x200 << 16;                                           // 0x006e99d0: lui $a2, 0x200
    v0 = *(uint8_t*)(s0);                                       // 0x006e99d4: lbu $v0, 0($s0)
    a0 = s1;                                                    // 0x006e99d8: move $a0, $s1
    a1 = *(uint8_t*)((s0) + 2);                                 // 0x006e99dc: lbu $a1, 2($s0)
    v1 = v1 << 8;  // 64-bit                                    // 0x006e99e0: dsll $v1, $v1, 8
    v0 = v0 << 0x10;  // 64-bit                                 // 0x006e99e4: dsll $v0, $v0, 0x10
    v1 = v1 | a2;                                               // 0x006e99e8: or $v1, $v1, $a2
    v0 = v0 | a1;                                               // 0x006e99ec: or $v0, $v0, $a1
    t0 = s3 + -0x27d8;                                          // 0x006e99f0: addiu $t0, $s3, -0x27d8
    v0 = v0 | v1;                                               // 0x006e99f4: or $v0, $v0, $v1
    a1 = s2 + 0xf08;                                            // 0x006e99f8: addiu $a1, $s2, 0xf08
    *(uint64_t*)((sp) + 8) = v0;                                // 0x006e99fc: sd $v0, 8($sp)
    a2 = 8;                                                     // 0x006e9a00: addiu $a2, $zero, 8
    func_006d7c98();  // 6d7c98                                 // 0x006e9a04: jal 0x6d7c98
    a3 = 4;                                                     // 0x006e9a08: addiu $a3, $zero, 4
    if (v0 == 0) { v0 = 0; goto label_0x6e9a28; }               // 0x006e9a0c: beqzl $v0, 0x6e9a28
    /* (delay slot executed only when the branch above is taken) */  // 0x006e9a10: move $v0, $zero
    v1 = *(int32_t*)(v0);                                       // 0x006e9a14: lw $v1, 0($v0)
    v0 = *(int32_t*)(v1);                                       // 0x006e9a18: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6e9a28;                           // 0x006e9a1c: bnez $v0, 0x6e9a28
    v0 = v1;                                                    // 0x006e9a20: move $v0, $v1
    v0 = 0;                                                     // 0x006e9a24: move $v0, $zero
label_0x6e9a28:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006e9a28: ld $ra, 0x80($sp)
    s3 = *(int64_t*)((sp) + 0x70);                              // 0x006e9a2c: ld $s3, 0x70($sp)
    s2 = *(int64_t*)((sp) + 0x60);                              // 0x006e9a30: ld $s2, 0x60($sp)
    s1 = *(int64_t*)((sp) + 0x50);                              // 0x006e9a34: ld $s1, 0x50($sp)
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x006e9a38: ld $s0, 0x40($sp)
    return;                                                     // 0x006e9a3c: jr $ra
    sp = sp + 0x90;                                             // 0x006e9a40: addiu $sp, $sp, 0x90
}