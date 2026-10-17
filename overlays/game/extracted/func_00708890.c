void func_00708890() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00708890: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00708894: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00708898: sq $s0, 0($sp)
    func_00708350();  // 708350                                 // 0x0070889c: jal 0x708350
    s0 = a0;                                                    // 0x007088a0: move $s0, $a0
    v0 = v0 & 0xff;                                             // 0x007088a4: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x7088b8;                           // 0x007088a8: bnez $v0, 0x7088b8
    /* nop */                                                   // 0x007088ac: nop 
    goto label_0x708940;                                        // 0x007088b0: b 0x708940
    v0 = 0;                                                     // 0x007088b4: move $v0, $zero
label_0x7088b8:
    v1 = *(uint8_t*)((s0) + 0xbbc);                             // 0x007088b8: lbu $v1, 0xbbc($s0)
    v0 = 5;                                                     // 0x007088bc: addiu $v0, $zero, 5
    if (v1 == v0) goto label_0x7088d8;                          // 0x007088c0: beq $v1, $v0, 0x7088d8
    v0 = 0;                                                     // 0x007088c4: move $v0, $zero
    v0 = 3;                                                     // 0x007088c8: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x7088e0;                          // 0x007088cc: bne $v1, $v0, 0x7088e0
    a0 = 0;                                                     // 0x007088d0: move $a0, $zero
    v0 = 0;                                                     // 0x007088d4: move $v0, $zero
label_0x7088d8:
    goto label_0x708944;                                        // 0x007088d8: b 0x708944
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007088dc: ld $ra, 0x10($sp)
label_0x7088e0:
    goto label_0x708910;                                        // 0x007088e0: b 0x708910
    v1 = (int64_t)a0 << 0x30;                                   // 0x007088e4: dsll32 $v1, $a0, 0x10
label_0x7088e8:
    v0 = s0 + v0;                                               // 0x007088e8: addu $v0, $s0, $v0
    v0 = *(int16_t*)((v0) + 0xc00);                             // 0x007088ec: lh $v0, 0xc00($v0)
    at = (v0 < 0xfb) ? 1 : 0;                                   // 0x007088f0: slti $at, $v0, 0xfb
    if (at != 0) goto label_0x708904;                           // 0x007088f4: bnez $at, 0x708904
    v0 = a0 + 1;                                                // 0x007088f8: addiu $v0, $a0, 1
    goto label_0x708940;                                        // 0x007088fc: b 0x708940
    v0 = 0;                                                     // 0x00708900: move $v0, $zero
label_0x708904:
    a0 = (int64_t)v0 << 0x30;                                   // 0x00708904: dsll32 $a0, $v0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00708908: dsra32 $a0, $a0, 0x10
    v1 = (int64_t)a0 << 0x30;                                   // 0x0070890c: dsll32 $v1, $a0, 0x10
label_0x708910:
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00708910: dsra32 $v1, $v1, 0x10
    v0 = (v1 < 4) ? 1 : 0;                                      // 0x00708914: slti $v0, $v1, 4
    if (v0 != 0) goto label_0x7088e8;                           // 0x00708918: bnez $v0, 0x7088e8
    v0 = v1 << 1;                                               // 0x0070891c: sll $v0, $v1, 1
    a0 = s0;                                                    // 0x00708920: move $a0, $s0
    a1 = s0 + 0xad0;                                            // 0x00708924: addiu $a1, $s0, 0xad0
    a2 = s0 + 0xac8;                                            // 0x00708928: addiu $a2, $s0, 0xac8
    func_00615790();  // 615790                                 // 0x0070892c: jal 0x615790
    a3 = s0 + 0xabc;                                            // 0x00708930: addiu $a3, $s0, 0xabc
    v0 = (int64_t)v0 << 0x38;                                   // 0x00708934: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00708938: dsra32 $v0, $v0, 0x18
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x0070893c: sltu $v0, $zero, $v0
label_0x708940:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00708940: ld $ra, 0x10($sp)
label_0x708944:
    s0 = *(vec128_t*)(sp);                                      // 0x00708944: lq $s0, 0($sp)
    return;                                                     // 0x00708948: jr $ra
    sp = sp + 0x20;                                             // 0x0070894c: addiu $sp, $sp, 0x20
}