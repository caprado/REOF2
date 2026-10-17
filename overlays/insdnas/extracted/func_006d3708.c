void func_006d3708() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d3708: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006d370c: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x006d3710: sd $ra, 0x18($sp)
    func_006d2958();  // 6d2958                                 // 0x006d3714: jal 0x6d2958
    a0 = sp;                                                    // 0x006d3718: move $a0, $sp
    a1 = *(uint8_t*)((sp) + 5);                                 // 0x006d371c: lbu $a1, 5($sp)
    v1 = -0x100;                                                // 0x006d3720: addiu $v1, $zero, -0x100
    a0 = *(uint8_t*)((sp) + 3);                                 // 0x006d3724: lbu $a0, 3($sp)
    s0 = s0 & v1;                                               // 0x006d3728: and $s0, $s0, $v1
    v0 = 0xffff << 16;                                          // 0x006d372c: lui $v0, 0xffff
    s0 = s0 | a1;                                               // 0x006d3730: or $s0, $s0, $a1
    v0 = 0xffff00ff;  // v0 | 0xff                              // 0x006d3734: ori $v0, $v0, 0xff
    v1 = *(uint8_t*)((sp) + 2);                                 // 0x006d3738: lbu $v1, 2($sp)
    a0 = a0 << 8;                                               // 0x006d373c: sll $a0, $a0, 8
    s0 = s0 & v0;                                               // 0x006d3740: and $s0, $s0, $v0
    v0 = 0xff00 << 16;                                          // 0x006d3744: lui $v0, 0xff00
    s0 = s0 | a0;                                               // 0x006d3748: or $s0, $s0, $a0
    v0 = 0xff00ffff;  // v0 | 0xffff                            // 0x006d374c: ori $v0, $v0, 0xffff
    v1 = v1 << 0x10;                                            // 0x006d3750: sll $v1, $v1, 0x10
    a0 = *(uint8_t*)((sp) + 1);                                 // 0x006d3754: lbu $a0, 1($sp)
    s0 = s0 & v0;                                               // 0x006d3758: and $s0, $s0, $v0
    v0 = 0xff << 16;                                            // 0x006d375c: lui $v0, 0xff
    s0 = s0 | v1;                                               // 0x006d3760: or $s0, $s0, $v1
    v0 = 0x00ffffff;  // v0 | 0xffff                            // 0x006d3764: ori $v0, $v0, 0xffff
    a0 = a0 << 0x18;                                            // 0x006d3768: sll $a0, $a0, 0x18
    s0 = s0 & v0;                                               // 0x006d376c: and $s0, $s0, $v0
    func_006d3688();  // 6d3688                                 // 0x006d3770: jal 0x6d3688
    a0 = s0 | a0;                                               // 0x006d3774: or $a0, $s0, $a0
    v0 = 0;                                                     // 0x006d3778: move $v0, $zero
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006d377c: ld $s0, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x006d3780: ld $ra, 0x18($sp)
    return;                                                     // 0x006d3784: jr $ra
    sp = sp + 0x20;                                             // 0x006d3788: addiu $sp, $sp, 0x20
}