void func_006abea0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006abea0: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x006abea4: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006abea8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006abeac: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 4);                                 // 0x006abeb0: lbu $v1, 4($a0)
    if (v1 != v0) goto label_0x6abee8;                          // 0x006abeb4: bne $v1, $v0, 0x6abee8
    s0 = a0;                                                    // 0x006abeb8: move $s0, $a0
    a1 = 0x74 << 16;                                            // 0x006abebc: lui $a1, 0x74
    a0 = s0 + 0x38;                                             // 0x006abec0: addiu $a0, $s0, 0x38
    func_00349ed0();  // 349ed0                                 // 0x006abec4: jal 0x349ed0
    a1 = 0x0073ccb8;  // a1 + -0x3348                           // 0x006abec8: addiu $a1, $a1, -0x3348
    v1 = (int64_t)v0 << 0x30;                                   // 0x006abecc: dsll32 $v1, $v0, 0x10
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x006abed0: lh $v0, 0x92($s0)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006abed4: dsra32 $v1, $v1, 0x10
    v0 = v1 - v0;                                               // 0x006abed8: subu $v0, $v1, $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x006abedc: dsll32 $v0, $v0, 0x10
    goto label_0x6abeec;                                        // 0x006abee0: b 0x6abeec
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006abee4: dsra32 $v0, $v0, 0x10
label_0x6abee8:
    v0 = *(int16_t*)((s0) + 0xbf4);                             // 0x006abee8: lh $v0, 0xbf4($s0)
label_0x6abeec:
    a1 = (int64_t)v0 << 0x30;                                   // 0x006abeec: dsll32 $a1, $v0, 0x10
    a0 = s0;                                                    // 0x006abef0: move $a0, $s0
    func_006abe40();  // 6abe40                                 // 0x006abef4: jal 0x6abe40
    a1 = (int64_t)a1 >> 0x30;                                   // 0x006abef8: dsra32 $a1, $a1, 0x10
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006abefc: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006abf00: lq $s0, 0($sp)
    return;                                                     // 0x006abf04: jr $ra
    sp = sp + 0x20;                                             // 0x006abf08: addiu $sp, $sp, 0x20
}