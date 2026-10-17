void func_00587190() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00587190: lw $a2, -0x5d74($gp)
    v1 = -0xa;                                                  // 0x00587194: addiu $v1, $zero, -0xa
    a2 = *(int8_t*)((a2) + 0x186);                              // 0x00587198: lb $a2, 0x186($a2)
    if (a2 != v1) goto label_0x587224;                          // 0x0058719c: bne $a2, $v1, 0x587224
    /* nop */                                                   // 0x005871a0: nop 
    v1 = *(uint8_t*)((a1) + 0x4c);                              // 0x005871a4: lbu $v1, 0x4c($a1)
    *(uint8_t*)((a0) + 0x4c) = v1;                              // 0x005871a8: sb $v1, 0x4c($a0)
    a2 = *(uint8_t*)((a1) + 0x4d);                              // 0x005871ac: lbu $a2, 0x4d($a1)
    v1 = a2 + 1;                                                // 0x005871b0: addiu $v1, $a2, 1
    *(uint8_t*)((a1) + 0x4d) = v1;                              // 0x005871b4: sb $v1, 0x4d($a1)
    *(uint8_t*)((a0) + 0x4d) = a2;                              // 0x005871b8: sb $a2, 0x4d($a0)
    v1 = *(uint8_t*)((a1) + 0x45);                              // 0x005871bc: lbu $v1, 0x45($a1)
    *(uint8_t*)((a0) + 0x45) = v1;                              // 0x005871c0: sb $v1, 0x45($a0)
    v1 = *(uint16_t*)((a1) + 0x32);                             // 0x005871c4: lhu $v1, 0x32($a1)
    *(uint16_t*)((a0) + 0x32) = v1;                             // 0x005871c8: sh $v1, 0x32($a0)
    v1 = *(uint16_t*)((a1) + 0x30);                             // 0x005871cc: lhu $v1, 0x30($a1)
    *(uint16_t*)((a0) + 0x30) = v1;                             // 0x005871d0: sh $v1, 0x30($a0)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005871d4: lw $v1, -0x5d74($gp)
    v1 = *(int32_t*)((v1) + 0xf18);                             // 0x005871d8: lw $v1, 0xf18($v1)
    *(uint32_t*)((a0) + 0x54) = v1;                             // 0x005871dc: sw $v1, 0x54($a0)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005871e0: lw $v1, -0x5d74($gp)
    v1 = *(uint8_t*)((v1) + 0xf16);                             // 0x005871e4: lbu $v1, 0xf16($v1)
    *(uint8_t*)((a0) + 0x4a) = v1;                              // 0x005871e8: sb $v1, 0x4a($a0)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005871ec: lw $v1, -0x5d74($gp)
    v1 = *(uint8_t*)((v1) + 0xf17);                             // 0x005871f0: lbu $v1, 0xf17($v1)
    *(uint8_t*)((a0) + 0x4b) = v1;                              // 0x005871f4: sb $v1, 0x4b($a0)
    v1 = *(uint8_t*)((a1) + 0x46);                              // 0x005871f8: lbu $v1, 0x46($a1)
    *(uint8_t*)((a0) + 0x46) = v1;                              // 0x005871fc: sb $v1, 0x46($a0)
    *(uint8_t*)((a0) + 0x44) = 0;                               // 0x00587200: sb $zero, 0x44($a0)
    *(uint16_t*)((a0) + 0x20) = 0;                              // 0x00587204: sh $zero, 0x20($a0)
    v1 = *(uint16_t*)((a1) + 0x1c);                             // 0x00587208: lhu $v1, 0x1c($a1)
    a2 = *(uint8_t*)((a0) + 0x45);                              // 0x0058720c: lbu $a2, 0x45($a0)
    a1 = *(uint16_t*)((a0) + 0x32);                             // 0x00587210: lhu $a1, 0x32($a0)
    a1 = a2 + a1;                                               // 0x00587214: addu $a1, $a2, $a1
    a1 = a1 << 1;                                               // 0x00587218: sll $a1, $a1, 1
    v1 = v1 - a1;                                               // 0x0058721c: subu $v1, $v1, $a1
    *(uint16_t*)((a0) + 0x1c) = v1;                             // 0x00587220: sh $v1, 0x1c($a0)
label_0x587224:
    return;                                                     // 0x00587224: jr $ra
}