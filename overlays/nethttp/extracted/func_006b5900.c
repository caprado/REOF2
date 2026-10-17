void func_006b5900() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    v0 = 0x22 << 16;                                            // 0x006b5900: lui $v0, 0x22
    t1 = *(int8_t*)(a0);                                        // 0x006b5904: lb $t1, 0($a0)
    a1 = 0x0021ffe9;  // v0 + -0x17                             // 0x006b5908: addiu $a1, $v0, -0x17
    v1 = t1 + a1;                                               // 0x006b590c: addu $v1, $t1, $a1
    v0 = *(uint8_t*)(v1);                                       // 0x006b5910: lbu $v0, 0($v1)
    v0 = v0 & 4;                                                // 0x006b5914: andi $v0, $v0, 4
    if (v0 == 0) goto label_0x6b599c;                           // 0x006b5918: beqz $v0, 0x6b599c
    /* nop */                                                   // 0x006b591c: nop 
    a3 = *(int8_t*)((a0) + 1);                                  // 0x006b5920: lb $a3, 1($a0)
    v1 = a3 + a1;                                               // 0x006b5924: addu $v1, $a3, $a1
    v0 = *(uint8_t*)(v1);                                       // 0x006b5928: lbu $v0, 0($v1)
    v0 = v0 & 4;                                                // 0x006b592c: andi $v0, $v0, 4
    if (v0 == 0) goto label_0x6b599c;                           // 0x006b5930: beqz $v0, 0x6b599c
    /* nop */                                                   // 0x006b5934: nop 
    a2 = *(int8_t*)((a0) + 2);                                  // 0x006b5938: lb $a2, 2($a0)
    v1 = a2 + a1;                                               // 0x006b593c: addu $v1, $a2, $a1
    v0 = *(uint8_t*)(v1);                                       // 0x006b5940: lbu $v0, 0($v1)
    v0 = v0 & 4;                                                // 0x006b5944: andi $v0, $v0, 4
    if (v0 == 0) goto label_0x6b599c;                           // 0x006b5948: beqz $v0, 0x6b599c
    /* nop */                                                   // 0x006b594c: nop 
    t0 = *(int8_t*)((a0) + 3);                                  // 0x006b5950: lb $t0, 3($a0)
    v1 = t0 + a1;                                               // 0x006b5954: addu $v1, $t0, $a1
    v0 = *(uint8_t*)(v1);                                       // 0x006b5958: lbu $v0, 0($v1)
    v0 = v0 & 4;                                                // 0x006b595c: andi $v0, $v0, 4
    if (v0 == 0) goto label_0x6b599c;                           // 0x006b5960: beqz $v0, 0x6b599c
    v1 = a2 + -0x30;                                            // 0x006b5964: addiu $v1, $a2, -0x30
    a0 = a3 + -0x30;                                            // 0x006b5968: addiu $a0, $a3, -0x30
    v0 = t1 + -0x30;                                            // 0x006b596c: addiu $v0, $t1, -0x30
    a1 = 0x3e8;                                                 // 0x006b5970: addiu $a1, $zero, 0x3e8
    a2 = 0xa;                                                   // 0x006b5974: addiu $a2, $zero, 0xa
    a3 = 0x64;                                                  // 0x006b5978: addiu $a3, $zero, 0x64
    v0 = lo = (uint64_t)v0 * a1; hi = high32;                   // 0x006b597c: mult $v0, $v0, $a1
    v1 = lo1 = (uint64_t)v1 * a2; hi1 = high32;                 // 0x006b5980: mult1 $v1, $v1, $a2
    a0 = lo = (uint64_t)a0 * a3; hi = high32;                   // 0x006b5984: mult $a0, $a0, $a3
    v0 = v0 + -0x30;                                            // 0x006b5988: addiu $v0, $v0, -0x30
    v1 = v1 + a0;                                               // 0x006b598c: addu $v1, $v1, $a0
    v0 = v0 + v1;                                               // 0x006b5990: addu $v0, $v0, $v1
    return;                                                     // 0x006b5994: jr $ra
    v0 = v0 + t0;                                               // 0x006b5998: addu $v0, $v0, $t0
label_0x6b599c:
    return;                                                     // 0x006b599c: jr $ra
    v0 = -1;                                                    // 0x006b59a0: addiu $v0, $zero, -1
}