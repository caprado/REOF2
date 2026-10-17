void func_005bf490() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x1360;                                          // 0x005bf490: addiu $sp, $sp, -0x1360
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005bf494: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005bf498: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005bf49c: move $s0, $a0
    func_005c6818();  // 5c6818                                 // 0x005bf4a0: jal 0x5c6818
    a0 = sp + 0x20;                                             // 0x005bf4a4: addiu $a0, $sp, 0x20
    func_00114560();  // 114560                                 // 0x005bf4a8: jal 0x114560
    a0 = 0;                                                     // 0x005bf4ac: move $a0, $zero
    at = 2 << 16;                                               // 0x005bf4b0: lui $at, 2
label_0x5bf4b4:
    a3 = sp + 0x20;                                             // 0x005bf4b4: addiu $a3, $sp, 0x20
    at = s0 + at;                                               // 0x005bf4b8: addu $at, $s0, $at
    v0 = *(int32_t*)((at) + -0x6518);                           // 0x005bf4bc: lw $v0, -0x6518($at)
    at = 1 << 16;                                               // 0x005bf4c0: lui $at, 1
    at = 0x00019af4;  // at | 0x9af4                            // 0x005bf4c4: ori $at, $at, 0x9af4
    a0 = s0 + at;                                               // 0x005bf4c8: addu $a0, $s0, $at
    at = 2 << 16;                                               // 0x005bf4cc: lui $at, 2
    at = s0 + at;                                               // 0x005bf4d0: addu $at, $s0, $at
    a1 = *(int32_t*)((at) + -0x6520);                           // 0x005bf4d4: lw $a1, -0x6520($at)
    func_005c5ae8();  // 5c5ae8                                 // 0x005bf4d8: jal 0x5c5ae8
    a2 = v0 + 0x108;                                            // 0x005bf4dc: addiu $a2, $v0, 0x108
    if (v0 < 0) goto label_0x5bf4b4;                            // 0x005bf4e0: bltz $v0, 0x5bf4b4
    at = 2 << 16;                                               // 0x005bf4e4: lui $at, 2
label_0x5bf4e8:
    func_005c5908();  // 5c5908                                 // 0x005bf4e8: jal 0x5c5908
    /* nop */                                                   // 0x005bf4ec: nop 
    /* nop */                                                   // 0x005bf4f0: nop 
    /* nop */                                                   // 0x005bf4f4: nop 
    /* nop */                                                   // 0x005bf4f8: nop 
    /* nop */                                                   // 0x005bf4fc: nop 
    if (v0 != 0) goto label_0x5bf4e8;                           // 0x005bf500: bnez $v0, 0x5bf4e8
    /* nop */                                                   // 0x005bf504: nop 
    at = 1 << 16;                                               // 0x005bf508: lui $at, 1
    at = 0x000197c0;  // at | 0x97c0                            // 0x005bf50c: ori $at, $at, 0x97c0
    func_005c5910();  // 5c5910                                 // 0x005bf510: jal 0x5c5910
    a0 = s0 + at;                                               // 0x005bf514: addu $a0, $s0, $at
    at = 2 << 16;                                               // 0x005bf518: lui $at, 2
    at = s0 + at;                                               // 0x005bf51c: addu $at, $s0, $at
    a1 = *(int32_t*)((at) + -0x651c);                           // 0x005bf520: lw $a1, -0x651c($at)
    func_005befe0();  // 5befe0                                 // 0x005bf524: jal 0x5befe0
    a0 = s0;                                                    // 0x005bf528: move $a0, $s0
    at = 2 << 16;                                               // 0x005bf52c: lui $at, 2
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005bf530: ld $ra, 0x10($sp)
    at = s0 + at;                                               // 0x005bf534: addu $at, $s0, $at
    v0 = -0xf;                                                  // 0x005bf538: addiu $v0, $zero, -0xf
    v1 = *(int32_t*)((at) + -0x6840);                           // 0x005bf53c: lw $v1, -0x6840($at)
    s0 = *(vec128_t*)(sp);                                      // 0x005bf540: lq $s0, 0($sp)
    v0 = v1 ^ v0;                                               // 0x005bf544: xor $v0, $v1, $v0
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x005bf548: sltiu $v0, $v0, 1
    v0 = -v0;                                                   // 0x005bf54c: negu $v0, $v0
    return;                                                     // 0x005bf550: jr $ra
    sp = sp + 0x1360;                                           // 0x005bf554: addiu $sp, $sp, 0x1360
}