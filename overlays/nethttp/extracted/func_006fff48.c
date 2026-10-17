void func_006fff48() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006fff48: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x006fff4c: sd $s0, 0x30($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006fff50: sd $ra, 0x40($sp)
    func_006def58();  // 6def58                                 // 0x006fff54: jal 0x6def58
    a0 = 0x1c;                                                  // 0x006fff58: addiu $a0, $zero, 0x1c
    s0 = v0;                                                    // 0x006fff5c: move $s0, $v0
    if (s0 != 0) goto label_0x6fff8c;                           // 0x006fff60: bnez $s0, 0x6fff8c
    v0 = 0xda;                                                  // 0x006fff64: addiu $v0, $zero, 0xda
    a0 = 0xd;                                                   // 0x006fff68: addiu $a0, $zero, 0xd
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006fff6c: sw $v0, 0x2c($sp)
    a1 = 0xcd;                                                  // 0x006fff70: addiu $a1, $zero, 0xcd
    a2 = 0x21;                                                  // 0x006fff74: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006fff78: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006fff7c: jal 0x6d3230
    t0 = 0;                                                     // 0x006fff80: move $t0, $zero
label_0x6fff84:
    goto label_0x6ffff4;                                        // 0x006fff84: b 0x6ffff4
    v0 = 0;                                                     // 0x006fff88: move $v0, $zero
label_0x6fff8c:
    func_006fe738();  // 6fe738                                 // 0x006fff8c: jal 0x6fe738
    *(uint32_t*)(s0) = 0;                                       // 0x006fff90: sw $zero, 0($s0)
    if (v0 == 0) goto label_0x6fff84;                           // 0x006fff94: beqz $v0, 0x6fff84
    *(uint32_t*)((s0) + 4) = v0;                                // 0x006fff98: sw $v0, 4($s0)
    func_006bfdf0();  // 6bfdf0                                 // 0x006fff9c: jal 0x6bfdf0
    /* nop */                                                   // 0x006fffa0: nop 
    if (v0 == 0) goto label_0x6fff84;                           // 0x006fffa4: beqz $v0, 0x6fff84
    *(uint32_t*)((s0) + 8) = v0;                                // 0x006fffa8: sw $v0, 8($s0)
    func_006bf4d8();  // 6bf4d8                                 // 0x006fffac: jal 0x6bf4d8
    a0 = 0x17;                                                  // 0x006fffb0: addiu $a0, $zero, 0x17
    if (v0 == 0) goto label_0x6fff84;                           // 0x006fffb4: beqz $v0, 0x6fff84
    *(uint32_t*)((s0) + 0xc) = v0;                              // 0x006fffb8: sw $v0, 0xc($s0)
    *(uint32_t*)((s0) + 0x10) = 0;                              // 0x006fffbc: sw $zero, 0x10($s0)
    func_006f7f90();  // 6f7f90                                 // 0x006fffc0: jal 0x6f7f90
    a0 = 0;                                                     // 0x006fffc4: move $a0, $zero
    if (v0 == 0) goto label_0x6fff84;                           // 0x006fffc8: beqz $v0, 0x6fff84
    *(uint32_t*)((s0) + 0x14) = v0;                             // 0x006fffcc: sw $v0, 0x14($s0)
    func_006f7f90();  // 6f7f90                                 // 0x006fffd0: jal 0x6f7f90
    a0 = 0;                                                     // 0x006fffd4: move $a0, $zero
    if (v0 == 0) goto label_0x6fff84;                           // 0x006fffd8: beqz $v0, 0x6fff84
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x006fffdc: sw $v0, 0x18($s0)
    a0 = *(int32_t*)((s0) + 0x14);                              // 0x006fffe0: lw $a0, 0x14($s0)
    v1 = 0x70 << 16;                                            // 0x006fffe4: lui $v1, 0x70
    v1 = 0x007001f8;  // v1 + 0x1f8                             // 0x006fffe8: addiu $v1, $v1, 0x1f8
    v0 = s0;                                                    // 0x006fffec: move $v0, $s0
    *(uint32_t*)((a0) + 0x10) = v1;                             // 0x006ffff0: sw $v1, 0x10($a0)
label_0x6ffff4:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006ffff4: ld $ra, 0x40($sp)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x006ffff8: ld $s0, 0x30($sp)
    return;                                                     // 0x006ffffc: jr $ra
    sp = sp + 0x50;                                             // 0x00700000: addiu $sp, $sp, 0x50
}