void func_00574c60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00574c60: addiu $sp, $sp, -0x10
    v1 = 1;                                                     // 0x00574c64: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x574c78;                          // 0x00574c68: beq $a0, $v1, 0x574c78
    *(uint64_t*)(sp) = ra;                                      // 0x00574c6c: sd $ra, 0($sp)
    goto label_0x574cf8;                                        // 0x00574c70: b 0x574cf8
    ra = *(int64_t*)(sp);                                       // 0x00574c74: ld $ra, 0($sp)
label_0x574c78:
    a0 = 6;                                                     // 0x00574c78: addiu $a0, $zero, 6
    func_00577410();  // 577410                                 // 0x00574c7c: jal 0x577410
    a1 = 0;                                                     // 0x00574c80: move $a1, $zero
    if (v0 == 0) goto label_0x574cf4;                           // 0x00574c84: beqz $v0, 0x574cf4
    a2 = 1;                                                     // 0x00574c88: addiu $a2, $zero, 1
    v1 = 0x57 << 16;                                            // 0x00574c8c: lui $v1, 0x57
    *(uint8_t*)((v0) + 1) = a2;                                 // 0x00574c90: sb $a2, 1($v0)
    a1 = 0x57 << 16;                                            // 0x00574c94: lui $a1, 0x57
    v1 = 0x00574d00;  // v1 + 0x4d00                            // 0x00574c98: addiu $v1, $v1, 0x4d00
    *(uint8_t*)(v0) = a2;                                       // 0x00574c9c: sb $a2, 0($v0)
    *(uint32_t*)((v0) + 0x14) = v1;                             // 0x00574ca0: sw $v1, 0x14($v0)
    a1 = 0x00574ef0;  // a1 + 0x4ef0                            // 0x00574ca4: addiu $a1, $a1, 0x4ef0
    a0 = 0x4355 << 16;                                          // 0x00574ca8: lui $a0, 0x4355
    *(uint32_t*)((v0) + 0x18) = a1;                             // 0x00574cac: sw $a1, 0x18($v0)
    v1 = 0x4300 << 16;                                          // 0x00574cb0: lui $v1, 0x4300
    *(uint32_t*)((v0) + 0x34) = a0;                             // 0x00574cb4: sw $a0, 0x34($v0)
    *(uint32_t*)((v0) + 0x38) = v1;                             // 0x00574cb8: sw $v1, 0x38($v0)
    at = 7 << 16;                                               // 0x00574cbc: lui $at, 7
    *(uint32_t*)((v0) + 0x4c) = 0;                              // 0x00574cc0: sw $zero, 0x4c($v0)
    *(uint32_t*)((v0) + 0x50) = 0;                              // 0x00574cc4: sw $zero, 0x50($v0)
    *(uint32_t*)((v0) + 0x40) = a0;                             // 0x00574cc8: sw $a0, 0x40($v0)
    *(uint32_t*)((v0) + 0x44) = v1;                             // 0x00574ccc: sw $v1, 0x44($v0)
    *(uint8_t*)((v0) + 6) = 0;                                  // 0x00574cd0: sb $zero, 6($v0)
    *(uint8_t*)((v0) + 7) = a2;                                 // 0x00574cd4: sb $a2, 7($v0)
    *(uint16_t*)((v0) + 0xa) = 0;                               // 0x00574cd8: sh $zero, 0xa($v0)
    *(uint16_t*)((v0) + 0xc) = 0;                               // 0x00574cdc: sh $zero, 0xc($v0)
    *(uint16_t*)((v0) + 0xe) = 0;                               // 0x00574ce0: sh $zero, 0xe($v0)
    *(uint16_t*)((v0) + 0x10) = 0;                              // 0x00574ce4: sh $zero, 0x10($v0)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00574ce8: lw $v1, -0x5d98($gp)
    at = v1 + at;                                               // 0x00574cec: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x717b) = a2;                           // 0x00574cf0: sb $a2, -0x717b($at)
label_0x574cf4:
    ra = *(int64_t*)(sp);                                       // 0x00574cf4: ld $ra, 0($sp)
label_0x574cf8:
    return;                                                     // 0x00574cf8: jr $ra
    sp = sp + 0x10;                                             // 0x00574cfc: addiu $sp, $sp, 0x10
}