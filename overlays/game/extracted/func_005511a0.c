void func_005511a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005511a0: addiu $sp, $sp, -0x10
    v1 = 0xff;                                                  // 0x005511a4: addiu $v1, $zero, 0xff
    *(uint64_t*)(sp) = ra;                                      // 0x005511a8: sd $ra, 0($sp)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x005511ac: sb $v1, 0x32($a0)
    v1 = *(int16_t*)((a0) + 0x10);                              // 0x005511b0: lh $v1, 0x10($a0)
    v1 = v1 + -1;                                               // 0x005511b4: addiu $v1, $v1, -1
    *(uint16_t*)((a0) + 0x10) = v1;                             // 0x005511b8: sh $v1, 0x10($a0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005511bc: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005511c0: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x5511e4;                           // 0x005511c4: bgez $v1, 0x5511e4
    at = 0x49 << 16;                                            // 0x005511c8: lui $at, 0x49
    v1 = g_0048fff4;  // Global at 0x0048fff4                   // 0x005511cc: lw $v1, -0xc($at)
    v1 = v1 & 0x1000;                                           // 0x005511d0: andi $v1, $v1, 0x1000
    if (v1 != 0) goto label_0x5511e4;                           // 0x005511d4: bnez $v1, 0x5511e4
    a0 = 0x2c;                                                  // 0x005511d8: addiu $a0, $zero, 0x2c
    func_005433f0();  // 5433f0                                 // 0x005511dc: jal 0x5433f0
    a1 = 1;                                                     // 0x005511e0: addiu $a1, $zero, 1
label_0x5511e4:
    ra = *(int64_t*)(sp);                                       // 0x005511e4: ld $ra, 0($sp)
    return;                                                     // 0x005511e8: jr $ra
    sp = sp + 0x10;                                             // 0x005511ec: addiu $sp, $sp, 0x10
}