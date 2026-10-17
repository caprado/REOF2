void func_00573cd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00573cd0: addiu $sp, $sp, -0x10
    v1 = 1;                                                     // 0x00573cd4: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x573ce8;                          // 0x00573cd8: beq $a0, $v1, 0x573ce8
    *(uint64_t*)(sp) = ra;                                      // 0x00573cdc: sd $ra, 0($sp)
    goto label_0x573d64;                                        // 0x00573ce0: b 0x573d64
    ra = *(int64_t*)(sp);                                       // 0x00573ce4: ld $ra, 0($sp)
label_0x573ce8:
    a0 = 4;                                                     // 0x00573ce8: addiu $a0, $zero, 4
    func_00577410();  // 577410                                 // 0x00573cec: jal 0x577410
    a1 = 0;                                                     // 0x00573cf0: move $a1, $zero
    if (v0 == 0) goto label_0x573d60;                           // 0x00573cf4: beqz $v0, 0x573d60
    a2 = 1;                                                     // 0x00573cf8: addiu $a2, $zero, 1
    a1 = 0x57 << 16;                                            // 0x00573cfc: lui $a1, 0x57
    *(uint8_t*)((v0) + 1) = a2;                                 // 0x00573d00: sb $a2, 1($v0)
    v1 = 0x57 << 16;                                            // 0x00573d04: lui $v1, 0x57
    a1 = 0x00573d70;  // a1 + 0x3d70                            // 0x00573d08: addiu $a1, $a1, 0x3d70
    *(uint8_t*)(v0) = a2;                                       // 0x00573d0c: sb $a2, 0($v0)
    v1 = 0x00573dd0;  // v1 + 0x3dd0                            // 0x00573d10: addiu $v1, $v1, 0x3dd0
    *(uint32_t*)((v0) + 0x14) = a1;                             // 0x00573d14: sw $a1, 0x14($v0)
    *(uint32_t*)((v0) + 0x18) = v1;                             // 0x00573d18: sw $v1, 0x18($v0)
    at = 7 << 16;                                               // 0x00573d1c: lui $at, 7
    *(uint32_t*)((v0) + 0x34) = 0;                              // 0x00573d20: sw $zero, 0x34($v0)
    a0 = 2;                                                     // 0x00573d24: addiu $a0, $zero, 2
    *(uint32_t*)((v0) + 0x38) = 0;                              // 0x00573d28: sw $zero, 0x38($v0)
    *(uint32_t*)((v0) + 0x4c) = 0;                              // 0x00573d2c: sw $zero, 0x4c($v0)
    *(uint32_t*)((v0) + 0x50) = 0;                              // 0x00573d30: sw $zero, 0x50($v0)
    *(uint32_t*)((v0) + 0x40) = 0;                              // 0x00573d34: sw $zero, 0x40($v0)
    *(uint32_t*)((v0) + 0x44) = 0;                              // 0x00573d38: sw $zero, 0x44($v0)
    *(uint8_t*)((v0) + 6) = a2;                                 // 0x00573d3c: sb $a2, 6($v0)
    *(uint8_t*)((v0) + 7) = 0;                                  // 0x00573d40: sb $zero, 7($v0)
    *(uint16_t*)((v0) + 0xa) = 0;                               // 0x00573d44: sh $zero, 0xa($v0)
    *(uint16_t*)((v0) + 0xc) = 0;                               // 0x00573d48: sh $zero, 0xc($v0)
    *(uint16_t*)((v0) + 0xe) = 0;                               // 0x00573d4c: sh $zero, 0xe($v0)
    *(uint16_t*)((v0) + 0x10) = 0;                              // 0x00573d50: sh $zero, 0x10($v0)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00573d54: lw $v1, -0x5d98($gp)
    at = v1 + at;                                               // 0x00573d58: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x717c) = a0;                           // 0x00573d5c: sb $a0, -0x717c($at)
label_0x573d60:
    ra = *(int64_t*)(sp);                                       // 0x00573d60: ld $ra, 0($sp)
label_0x573d64:
    return;                                                     // 0x00573d64: jr $ra
    sp = sp + 0x10;                                             // 0x00573d68: addiu $sp, $sp, 0x10
}