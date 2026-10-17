void func_006174b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006174b0: addiu $sp, $sp, -0x20
    v1 = -2;                                                    // 0x006174b4: addiu $v1, $zero, -2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006174b8: sd $ra, 0x10($sp)
    v0 = 1;                                                     // 0x006174bc: addiu $v0, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x006174c0: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0x54b) = 0;                              // 0x006174c4: sb $zero, 0x54b($a0)
    s0 = a0;                                                    // 0x006174c8: move $s0, $a0
    a1 = *(int16_t*)((a0) + 0x544);                             // 0x006174cc: lh $a1, 0x544($a0)
    v1 = a1 & v1;                                               // 0x006174d0: and $v1, $a1, $v1
    *(uint16_t*)((a0) + 0x544) = v1;                            // 0x006174d4: sh $v1, 0x544($a0)
    *(uint8_t*)((a0) + 8) = v0;                                 // 0x006174d8: sb $v0, 8($a0)
    *(uint8_t*)((a0) + 9) = 0;                                  // 0x006174dc: sb $zero, 9($a0)
    *(uint8_t*)((a0) + 0xa) = v0;                               // 0x006174e0: sb $v0, 0xa($a0)
    func_0063b140();  // 63b140                                 // 0x006174e4: jal 0x63b140
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x006174e8: sb $zero, 0xb($a0)
    v0 = 0x4120 << 16;                                          // 0x006174ec: lui $v0, 0x4120
    a0 = s0;                                                    // 0x006174f0: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006174f4: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006174f8: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x006174fc: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00617500: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00617504: jal 0x55efb0
    a0 = s0;                                                    // 0x00617508: move $a0, $s0
    a0 = s0;                                                    // 0x0061750c: move $a0, $s0
    func_0065d140();  // 65d140                                 // 0x00617510: jal 0x65d140
    a1 = 1;                                                     // 0x00617514: addiu $a1, $zero, 1
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00617518: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0061751c: lq $s0, 0($sp)
    return;                                                     // 0x00617520: jr $ra
    sp = sp + 0x20;                                             // 0x00617524: addiu $sp, $sp, 0x20
}