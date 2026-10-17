void func_006ebdd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006ebdd0: addiu $sp, $sp, -0x20
    a3 = 0;                                                     // 0x006ebdd4: move $a3, $zero
    *(uint64_t*)(sp) = ra;                                      // 0x006ebdd8: sd $ra, 0($sp)
    a1 = 0x76 << 16;                                            // 0x006ebddc: lui $a1, 0x76
    a1 = 0x00760600;  // a1 + 0x600                             // 0x006ebde0: addiu $a1, $a1, 0x600
label_0x6ebde4:
    v1 = a3 & 0xffff;                                           // 0x006ebde4: andi $v1, $a3, 0xffff
    v0 = a3 + 1;                                                // 0x006ebde8: addiu $v0, $a3, 1
    a3 = v0 & 0xffff;                                           // 0x006ebdec: andi $a3, $v0, 0xffff
    v0 = a0 + v1;                                               // 0x006ebdf0: addu $v0, $a0, $v1
    a2 = *(uint8_t*)((v0) + 8);                                 // 0x006ebdf4: lbu $a2, 8($v0)
    v1 = a1 + v1;                                               // 0x006ebdf8: addu $v1, $a1, $v1
    v0 = (a3 < 4) ? 1 : 0;                                      // 0x006ebdfc: slti $v0, $a3, 4
    if (v0 != 0) goto label_0x6ebde4;                           // 0x006ebe00: bnez $v0, 0x6ebde4
    *(uint8_t*)((v1) + 4) = a2;                                 // 0x006ebe04: sb $a2, 4($v1)
    v0 = *(int16_t*)((a0) + 0x92);                              // 0x006ebe08: lh $v0, 0x92($a0)
    a1 = 0x76 << 16;                                            // 0x006ebe0c: lui $a1, 0x76
    at = 0x76 << 16;                                            // 0x006ebe10: lui $at, 0x76
    a1 = 0x00760610;  // a1 + 0x610                             // 0x006ebe14: addiu $a1, $a1, 0x610
    a2 = 0;                                                     // 0x006ebe18: move $a2, $zero
    a3 = sp + 0x1f;                                             // 0x006ebe1c: addiu $a3, $sp, 0x1f
    g_00760608 = v0;  // Global at 0x00760608                   // 0x006ebe20: sh $v0, 0x608($at)
    a0 = a0 + 0x38;                                             // 0x006ebe24: addiu $a0, $a0, 0x38
    func_006f01d0();  // 6f01d0                                 // 0x006ebe28: jal 0x6f01d0
    *(uint8_t*)((sp) + 0x1f) = 0;                               // 0x006ebe2c: sb $zero, 0x1f($sp)
    ra = *(int64_t*)(sp);                                       // 0x006ebe30: ld $ra, 0($sp)
    return;                                                     // 0x006ebe34: jr $ra
    sp = sp + 0x20;                                             // 0x006ebe38: addiu $sp, $sp, 0x20
}