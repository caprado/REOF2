/** @category audio/playback @status complete @author caprado */
void func_001ae0b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x001ae0b0: addiu $sp, $sp, -0x20
    v0 = a0 << 1;                                               // 0x001ae0b4: sll $v0, $a0, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x001ae0b8: sd $ra, 0x10($sp)
    v1 = 0x2b << 16;                                            // 0x001ae0bc: lui $v1, 0x2b
    *(vec128_t*)(sp) = s0;                                      // 0x001ae0c0: sq $s0, 0($sp)
    v0 = v0 + a0;                                               // 0x001ae0c4: addu $v0, $v0, $a0
    s0 = v0 << 3;                                               // 0x001ae0c8: sll $s0, $v0, 3
    v1 = 0x002aa822;  // v1 + -0x57de                           // 0x001ae0cc: addiu $v1, $v1, -0x57de
    a1 = v1 + s0;                                               // 0x001ae0d0: addu $a1, $v1, $s0
    v0 = 1;                                                     // 0x001ae0d4: addiu $v0, $zero, 1
    *(uint8_t*)(a1) = v0;                                       // 0x001ae0d8: sb $v0, 0($a1)
    v1 = a0 << 2;                                               // 0x001ae0dc: sll $v1, $a0, 2
    v0 = 0x2b << 16;                                            // 0x001ae0e0: lui $v0, 0x2b
    v0 = 0x002aa878;  // v0 + -0x5788                           // 0x001ae0e4: addiu $v0, $v0, -0x5788
    v0 = v0 + v1;                                               // 0x001ae0e8: addu $v0, $v0, $v1
    a0 = *(int32_t*)(v0);                                       // 0x001ae0ec: lw $a0, 0($v0)
    func_00132ab0();  // 132ab0                                 // 0x001ae0f0: jal 0x132ab0
    a1 = *(int8_t*)(a1);                                        // 0x001ae0f4: lb $a1, 0($a1)
    v1 = 0x2b << 16;                                            // 0x001ae0f8: lui $v1, 0x2b
    v1 = 0x002aa823;  // v1 + -0x57dd                           // 0x001ae0fc: addiu $v1, $v1, -0x57dd
    v1 = v1 + s0;                                               // 0x001ae100: addu $v1, $v1, $s0
    *(uint8_t*)(v1) = 0;                                        // 0x001ae104: sb $zero, 0($v1)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001ae108: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001ae10c: lq $s0, 0($sp)
    return;                                                     // 0x001ae110: jr $ra
    sp = sp + 0x20;                                             // 0x001ae114: addiu $sp, $sp, 0x20
}