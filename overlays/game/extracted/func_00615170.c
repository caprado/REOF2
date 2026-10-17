void func_00615170() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = 0x48 << 16;                                            // 0x00615170: lui $a1, 0x48
    a3 = 0;                                                     // 0x00615174: move $a3, $zero
    goto label_0x6151c4;                                        // 0x00615178: b 0x6151c4
    a1 = 0x0047bd30;  // a1 + -0x42d0                           // 0x0061517c: addiu $a1, $a1, -0x42d0
label_0x615180:
    v0 = *(uint8_t*)((v0) + 0xbce);                             // 0x00615180: lbu $v0, 0xbce($v0)
    v1 = v0 << 4;                                               // 0x00615184: sll $v1, $v0, 4
    v1 = v1 + v0;                                               // 0x00615188: addu $v1, $v1, $v0
    v1 = v1 << 8;                                               // 0x0061518c: sll $v1, $v1, 8
    a2 = a1 + v1;                                               // 0x00615190: addu $a2, $a1, $v1
    v1 = *(int8_t*)(a2);                                        // 0x00615194: lb $v1, 0($a2)
    if (v1 == 0) goto label_0x6151b8;                           // 0x00615198: beqz $v1, 0x6151b8
    /* nop */                                                   // 0x0061519c: nop 
    v1 = *(int32_t*)((a2) + 0xbb8);                             // 0x006151a0: lw $v1, 0xbb8($a2)
    v1 = v1 & 0x140;                                            // 0x006151a4: andi $v1, $v1, 0x140
    if (v1 != 0) goto label_0x6151b8;                           // 0x006151a8: bnez $v1, 0x6151b8
    /* nop */                                                   // 0x006151ac: nop 
    goto label_0x6151dc;                                        // 0x006151b0: b 0x6151dc
    /* nop */                                                   // 0x006151b4: nop 
label_0x6151b8:
    v0 = a3 + 1;                                                // 0x006151b8: addiu $v0, $a3, 1
    a3 = (int64_t)v0 << 0x30;                                   // 0x006151bc: dsll32 $a3, $v0, 0x10
    a3 = (int64_t)a3 >> 0x30;                                   // 0x006151c0: dsra32 $a3, $a3, 0x10
label_0x6151c4:
    v1 = (int64_t)a3 << 0x30;                                   // 0x006151c4: dsll32 $v1, $a3, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006151c8: dsra32 $v1, $v1, 0x10
    v0 = (v1 < 4) ? 1 : 0;                                      // 0x006151cc: slti $v0, $v1, 4
    if (v0 != 0) goto label_0x615180;                           // 0x006151d0: bnez $v0, 0x615180
    v0 = a0 + v1;                                               // 0x006151d4: addu $v0, $a0, $v1
    v0 = 0;                                                     // 0x006151d8: move $v0, $zero
label_0x6151dc:
    return;                                                     // 0x006151dc: jr $ra
}