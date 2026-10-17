void func_0059e430() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0059e430: addiu $sp, $sp, -0x20
    v0 = 0xff;                                                  // 0x0059e434: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0059e438: sd $ra, 0x10($sp)
    v1 = -2;                                                    // 0x0059e43c: addiu $v1, $zero, -2
    *(vec128_t*)(sp) = s0;                                      // 0x0059e440: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0059e444: sb $v0, 0x32($a0)
    s0 = a0;                                                    // 0x0059e448: move $s0, $a0
    *(uint8_t*)((a0) + 0x54b) = 0;                              // 0x0059e44c: sb $zero, 0x54b($a0)
    v0 = 1;                                                     // 0x0059e450: addiu $v0, $zero, 1
    a1 = *(int16_t*)((a0) + 0x544);                             // 0x0059e454: lh $a1, 0x544($a0)
    v1 = a1 & v1;                                               // 0x0059e458: and $v1, $a1, $v1
    *(uint16_t*)((a0) + 0x544) = v1;                            // 0x0059e45c: sh $v1, 0x544($a0)
    *(uint8_t*)((a0) + 8) = v0;                                 // 0x0059e460: sb $v0, 8($a0)
    *(uint8_t*)((a0) + 9) = 0;                                  // 0x0059e464: sb $zero, 9($a0)
    *(uint8_t*)((a0) + 0xa) = v0;                               // 0x0059e468: sb $v0, 0xa($a0)
    func_0063b140();  // 63b140                                 // 0x0059e46c: jal 0x63b140
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x0059e470: sb $zero, 0xb($a0)
    v0 = 0x4120 << 16;                                          // 0x0059e474: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0059e478: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0059e47c: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0059e480: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0059e484: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0059e488: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0059e48c: jal 0x55efb0
    a0 = s0;                                                    // 0x0059e490: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0059e494: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059e498: lq $s0, 0($sp)
    return;                                                     // 0x0059e49c: jr $ra
    sp = sp + 0x20;                                             // 0x0059e4a0: addiu $sp, $sp, 0x20
}