void func_005792d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = (int64_t)a1 << 0x38;                                   // 0x005792d0: dsll32 $a2, $a1, 0x18
    v0 = 0xf;                                                   // 0x005792d4: addiu $v0, $zero, 0xf
    a2 = (int64_t)a2 >> 0x38;                                   // 0x005792d8: dsra32 $a2, $a2, 0x18
    a1 = a0;                                                    // 0x005792dc: move $a1, $a0
    *(uint16_t*)((a0) + 0xc) = a2;                              // 0x005792e0: sh $a2, 0xc($a0)
    v1 = a2 << 2;                                               // 0x005792e4: sll $v1, $a2, 2
    *(uint16_t*)((a0) + 0x10) = v0;                             // 0x005792e8: sh $v0, 0x10($a0)
    a3 = 0x37;                                                  // 0x005792ec: addiu $a3, $zero, 0x37
    a0 = 0x75 << 16;                                            // 0x005792f0: lui $a0, 0x75
    v0 = a2 ^ 1;                                                // 0x005792f4: xori $v0, $a2, 1
    a0 = 0x00755900;  // a0 + 0x5900                            // 0x005792f8: addiu $a0, $a0, 0x5900
    v0 = v0 << 2;                                               // 0x005792fc: sll $v0, $v0, 2
    v1 = a0 + v1;                                               // 0x00579300: addu $v1, $a0, $v1
    v0 = a0 + v0;                                               // 0x00579304: addu $v0, $a0, $v0
    v1 = *(int32_t*)(v1);                                       // 0x00579308: lw $v1, 0($v1)
    a2 = 0x58 << 16;                                            // 0x0057930c: lui $a2, 0x58
    a0 = 0;                                                     // 0x00579310: move $a0, $zero
    a2 = 0x00579430;  // a2 + -0x6bd0                           // 0x00579314: addiu $a2, $a2, -0x6bd0
    *(uint8_t*)((v1) + 2) = a3;                                 // 0x00579318: sb $a3, 2($v1)
    v0 = *(int32_t*)(v0);                                       // 0x0057931c: lw $v0, 0($v0)
    return func_00590520();  // Tail call                       // 0x00579320: j 0x590520
    *(uint8_t*)((v0) + 2) = a3;                                 // 0x00579324: sb $a3, 2($v0)
}