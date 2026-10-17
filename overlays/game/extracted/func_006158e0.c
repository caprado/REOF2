void func_006158e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 3);                                 // 0x006158e0: lbu $v1, 3($a0)
    v0 = 0x2b;                                                  // 0x006158e4: addiu $v0, $zero, 0x2b
    if (v1 != v0) goto label_0x61590c;                          // 0x006158e8: bne $v1, $v0, 0x61590c
    /* nop */                                                   // 0x006158ec: nop 
    v0 = *(uint16_t*)((a0) + 0xbd2);                            // 0x006158f0: lhu $v0, 0xbd2($a0)
    if (v0 == 0) goto label_0x61590c;                           // 0x006158f4: beqz $v0, 0x61590c
    /* nop */                                                   // 0x006158f8: nop 
    v0 = *(int16_t*)((a0) + 0xc4c);                             // 0x006158fc: lh $v0, 0xc4c($a0)
    v0 = v0 + 0xc8;                                             // 0x00615900: addiu $v0, $v0, 0xc8
    goto label_0x615974;                                        // 0x00615904: b 0x615974
    *(uint16_t*)((a0) + 0xc4c) = v0;                            // 0x00615908: sh $v0, 0xc4c($a0)
label_0x61590c:
    t0 = *(int16_t*)((a0) + 0xc52);                             // 0x0061590c: lh $t0, 0xc52($a0)
    if (t0 <= 0) goto label_0x615978;                           // 0x00615910: blez $t0, 0x615978
    v0 = 1;                                                     // 0x00615914: addiu $v0, $zero, 1
    at = 0x49 << 16;                                            // 0x00615918: lui $at, 0x49
    a1 = *(uint8_t*)((a0) + 0xc45);                             // 0x0061591c: lbu $a1, 0xc45($a0)
    a3 = g_0049135a;  // Global at 0x0049135a                   // 0x00615920: lbu $a3, 0x135a($at)
    a2 = 0x73 << 16;                                            // 0x00615924: lui $a2, 0x73
    a2 = 0x007374b0;  // a2 + 0x74b0                            // 0x00615928: addiu $a2, $a2, 0x74b0
    v1 = 0x64;                                                  // 0x0061592c: addiu $v1, $zero, 0x64
    v0 = *(int16_t*)((a0) + 0xc4c);                             // 0x00615930: lh $v0, 0xc4c($a0)
    a1 = a1 << 1;                                               // 0x00615934: sll $a1, $a1, 1
    a3 = a3 & 3;                                                // 0x00615938: andi $a3, $a3, 3
    a3 = a3 << 4;                                               // 0x0061593c: sll $a3, $a3, 4
    a2 = a2 + a3;                                               // 0x00615940: addu $a2, $a2, $a3
    a1 = a1 + a2;                                               // 0x00615944: addu $a1, $a1, $a2
    a1 = *(uint16_t*)(a1);                                      // 0x00615948: lhu $a1, 0($a1)
    a1 = lo = (uint64_t)t0 * a1; hi = high32;                   // 0x0061594c: mult $a1, $t0, $a1
    lo = a1 / v1; hi = a1 % v1;                                 // 0x00615950: div $zero, $a1, $v1
    /* nop */                                                   // 0x00615954: nop 
    /* nop */                                                   // 0x00615958: nop 
    v1 = lo;                                                    // 0x0061595c: mflo $v1
    v1 = (int64_t)v1 << 0x30;                                   // 0x00615960: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00615964: dsra32 $v1, $v1, 0x10
    v0 = v0 + v1;                                               // 0x00615968: addu $v0, $v0, $v1
    *(uint16_t*)((a0) + 0xc4c) = v0;                            // 0x0061596c: sh $v0, 0xc4c($a0)
    *(uint16_t*)((a0) + 0xc52) = 0;                             // 0x00615970: sh $zero, 0xc52($a0)
label_0x615974:
    v0 = 1;                                                     // 0x00615974: addiu $v0, $zero, 1
label_0x615978:
    return;                                                     // 0x00615978: jr $ra
}