void func_005469a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005469a0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005469a4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005469a8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005469ac: sq $s0, 0($sp)
    s1 = 0;                                                     // 0x005469b0: move $s1, $zero
    s0 = 0x36 << 16;                                            // 0x005469b4: lui $s0, 0x36
    goto label_0x546a44;                                        // 0x005469b8: b 0x546a44
    s0 = 0x00364a70;  // s0 + 0x4a70                            // 0x005469bc: addiu $s0, $s0, 0x4a70
label_0x5469c0:
    a0 = 0;                                                     // 0x005469c0: move $a0, $zero
    a1 = a1 + 0x7040;                                           // 0x005469c4: addiu $a1, $a1, 0x7040
    a2 = 0;                                                     // 0x005469c8: move $a2, $zero
    func_00626fb0();  // 626fb0                                 // 0x005469cc: jal 0x626fb0
    a3 = 1;                                                     // 0x005469d0: addiu $a3, $zero, 1
    if (v0 == 0) goto label_0x546a3c;                           // 0x005469d4: beqz $v0, 0x546a3c
    v1 = 1;                                                     // 0x005469d8: addiu $v1, $zero, 1
    a0 = 0;                                                     // 0x005469dc: move $a0, $zero
    *(uint8_t*)(v0) = v1;                                       // 0x005469e0: sb $v1, 0($v0)
    *(uint8_t*)((v0) + 1) = 0;                                  // 0x005469e4: sb $zero, 1($v0)
    *(uint16_t*)((v0) + 0xc) = 0;                               // 0x005469e8: sh $zero, 0xc($v0)
    *(uint16_t*)((v0) + 0xe) = 0;                               // 0x005469ec: sh $zero, 0xe($v0)
    *(uint16_t*)((v0) + 0x10) = 0;                              // 0x005469f0: sh $zero, 0x10($v0)
    *(uint8_t*)((v0) + 0x1ff) = s1;                             // 0x005469f4: sb $s1, 0x1ff($v0)
label_0x5469f8:
    v1 = a0 << 1;                                               // 0x005469f8: sll $v1, $a0, 1
    v1 = v1 + v0;                                               // 0x005469fc: addu $v1, $v1, $v0
    a0 = a0 + 1;                                                // 0x00546a00: addiu $a0, $a0, 1
    *(uint16_t*)((v1) + 0xf0) = 0;                              // 0x00546a04: sh $zero, 0xf0($v1)
    v1 = (a0 < 0x20) ? 1 : 0;                                   // 0x00546a08: slti $v1, $a0, 0x20
    if (v1 != 0) goto label_0x5469f8;                           // 0x00546a0c: bnez $v1, 0x5469f8
    /* nop */                                                   // 0x00546a10: nop 
    a0 = *(int16_t*)((s0) + 2);                                 // 0x00546a14: lh $a0, 2($s0)
    v1 = 0x36 << 16;                                            // 0x00546a18: lui $v1, 0x36
    v1 = 0x003650fc;  // v1 + 0x50fc                            // 0x00546a1c: addiu $v1, $v1, 0x50fc
    a0 = a0 + 1;                                                // 0x00546a20: addiu $a0, $a0, 1
    *(uint8_t*)((v0) + 0x32) = a0;                              // 0x00546a24: sb $a0, 0x32($v0)
    *(uint32_t*)((v0) + 0x1f4) = v1;                            // 0x00546a28: sw $v1, 0x1f4($v0)
    FPU_F0 = *(float*)((s0) + 4);  // Load float                // 0x00546a2c: lwc1 $f0, 4($s0)
    *(float*)((v0) + 0x190) = FPU_F0;  // Store float           // 0x00546a30: swc1 $f0, 0x190($v0)
    FPU_F0 = *(float*)((s0) + 8);  // Load float                // 0x00546a34: lwc1 $f0, 8($s0)
    *(float*)((v0) + 0x194) = FPU_F0;  // Store float           // 0x00546a38: swc1 $f0, 0x194($v0)
label_0x546a3c:
    s1 = s1 + 1;                                                // 0x00546a3c: addiu $s1, $s1, 1
    s0 = s0 + 0xc;                                              // 0x00546a40: addiu $s0, $s0, 0xc
label_0x546a44:
    at = 0x36 << 16;                                            // 0x00546a44: lui $at, 0x36
    v1 = g_00365124;  // Global at 0x00365124                   // 0x00546a48: lw $v1, 0x5124($at)
    v1 = (s1 < v1) ? 1 : 0;                                     // 0x00546a4c: slt $v1, $s1, $v1
    if (v1 != 0) goto label_0x5469c0;                           // 0x00546a50: bnez $v1, 0x5469c0
    a1 = 0x54 << 16;                                            // 0x00546a54: lui $a1, 0x54
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00546a58: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00546a5c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00546a60: lq $s0, 0($sp)
    return;                                                     // 0x00546a64: jr $ra
    sp = sp + 0x30;                                             // 0x00546a68: addiu $sp, $sp, 0x30
}