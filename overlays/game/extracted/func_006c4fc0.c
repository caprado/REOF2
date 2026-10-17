void func_006c4fc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006c4fc0: addiu $sp, $sp, -0x20
    v1 = 0x74 << 16;                                            // 0x006c4fc4: lui $v1, 0x74
    *(uint64_t*)(sp) = ra;                                      // 0x006c4fc8: sd $ra, 0($sp)
    v0 = 0x12;                                                  // 0x006c4fcc: addiu $v0, $zero, 0x12
    *(uint16_t*)((sp) + 0x10) = v0;                             // 0x006c4fd0: sh $v0, 0x10($sp)
    a0 = a0 << 2;                                               // 0x006c4fd4: sll $a0, $a0, 2
    v1 = 0x0073fbb0;  // v1 + -0x450                            // 0x006c4fd8: addiu $v1, $v1, -0x450
    *(uint8_t*)((sp) + 0x12) = 0;                               // 0x006c4fdc: sb $zero, 0x12($sp)
    *(uint8_t*)((sp) + 0x13) = 0;                               // 0x006c4fe0: sb $zero, 0x13($sp)
    v1 = v1 + a0;                                               // 0x006c4fe4: addu $v1, $v1, $a0
    t0 = *(int16_t*)(v1);                                       // 0x006c4fe8: lh $t0, 0($v1)
    v0 = 0x74 << 16;                                            // 0x006c4fec: lui $v0, 0x74
    v0 = 0x0073fbb2;  // v0 + -0x44e                            // 0x006c4ff0: addiu $v0, $v0, -0x44e
    a1 = 1;                                                     // 0x006c4ff4: addiu $a1, $zero, 1
    a3 = v0 + a0;                                               // 0x006c4ff8: addu $a3, $v0, $a0
    a2 = -1;                                                    // 0x006c4ffc: addiu $a2, $zero, -1
    v0 = 0x10;                                                  // 0x006c5000: addiu $v0, $zero, 0x10
    a0 = sp + 0x10;                                             // 0x006c5004: addiu $a0, $sp, 0x10
    *(uint16_t*)((sp) + 0x14) = t0;                             // 0x006c5008: sh $t0, 0x14($sp)
    v1 = 0x28;                                                  // 0x006c500c: addiu $v1, $zero, 0x28
    a3 = *(int16_t*)(a3);                                       // 0x006c5010: lh $a3, 0($a3)
    *(uint16_t*)((sp) + 0x16) = a3;                             // 0x006c5014: sh $a3, 0x16($sp)
    *(uint16_t*)((sp) + 0x18) = v1;                             // 0x006c5018: sh $v1, 0x18($sp)
    func_006c91a0();  // 6c91a0                                 // 0x006c501c: jal 0x6c91a0
    *(uint16_t*)((sp) + 0x1a) = v0;                             // 0x006c5020: sh $v0, 0x1a($sp)
    ra = *(int64_t*)(sp);                                       // 0x006c5024: ld $ra, 0($sp)
    return;                                                     // 0x006c5028: jr $ra
    sp = sp + 0x20;                                             // 0x006c502c: addiu $sp, $sp, 0x20
}