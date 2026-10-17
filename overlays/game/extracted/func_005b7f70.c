void func_005b7f70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005b7f70: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005b7f74: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b7f78: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005b7f7c: move $s0, $a0
    a0 = s0 + 0x38;                                             // 0x005b7f80: addiu $a0, $s0, 0x38
    a2 = s0 + 0xd18;                                            // 0x005b7f84: addiu $a2, $s0, 0xd18
    func_003434f0();  // 3434f0                                 // 0x005b7f88: jal 0x3434f0
    a1 = a0;                                                    // 0x005b7f8c: move $a1, $a0
    a0 = s0 + 0xd18;                                            // 0x005b7f90: addiu $a0, $s0, 0xd18
    a2 = s0 + 0xcc;                                             // 0x005b7f94: addiu $a2, $s0, 0xcc
    func_003434f0();  // 3434f0                                 // 0x005b7f98: jal 0x3434f0
    a1 = a0;                                                    // 0x005b7f9c: move $a1, $a0
    func_005b8020();  // 5b8020                                 // 0x005b7fa0: jal 0x5b8020
    a0 = s0;                                                    // 0x005b7fa4: move $a0, $s0
    v0 = 0x3f80 << 16;                                          // 0x005b7fa8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b7fac: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005b7fb0: jal 0x55eb00
    a0 = s0;                                                    // 0x005b7fb4: move $a0, $s0
    a0 = (int64_t)v0 << 0x38;                                   // 0x005b7fb8: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x005b7fbc: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x005b7fc0: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x5b8008;                          // 0x005b7fc4: bne $a0, $v1, 0x5b8008
    /* nop */                                                   // 0x005b7fc8: nop 
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x005b7fcc: lh $v1, 0x92($s0)
    v0 = 0x41a0 << 16;                                          // 0x005b7fd0: lui $v0, 0x41a0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b7fd4: mtc1 $v0, $f12
    a0 = s0;                                                    // 0x005b7fd8: move $a0, $s0
    a1 = 7;                                                     // 0x005b7fdc: addiu $a1, $zero, 7
    v0 = v1 + 0x7fff;                                           // 0x005b7fe0: addiu $v0, $v1, 0x7fff
    v0 = v0 + 1;                                                // 0x005b7fe4: addiu $v0, $v0, 1
    func_005b9fc0();  // 5b9fc0                                 // 0x005b7fe8: jal 0x5b9fc0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x005b7fec: sh $v0, 0x92($s0)
    func_0055efb0();  // 55efb0                                 // 0x005b7ff0: jal 0x55efb0
    a0 = s0;                                                    // 0x005b7ff4: move $a0, $s0
    a0 = s0;                                                    // 0x005b7ff8: move $a0, $s0
    a1 = 1;                                                     // 0x005b7ffc: addiu $a1, $zero, 1
    func_005b9af0();  // 5b9af0                                 // 0x005b8000: jal 0x5b9af0
    a2 = 8;                                                     // 0x005b8004: addiu $a2, $zero, 8
label_0x5b8008:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b8008: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b800c: lq $s0, 0($sp)
    return;                                                     // 0x005b8010: jr $ra
    sp = sp + 0x20;                                             // 0x005b8014: addiu $sp, $sp, 0x20
}