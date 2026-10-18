/** @category game/entity @status complete @author caprado */
void func_006372c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = a0 & 0xff;                                             // 0x006372c0: andi $a0, $a0, 0xff
    v1 = 2;                                                     // 0x006372c4: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x637334;                          // 0x006372c8: beq $a0, $v1, 0x637334
    v0 = 0;                                                     // 0x006372cc: move $v0, $zero
    v1 = 1;                                                     // 0x006372d0: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x63730c;                          // 0x006372d4: beq $a0, $v1, 0x63730c
    /* nop */                                                   // 0x006372d8: nop 
    if (a0 == 0) goto label_0x6372ec;                           // 0x006372dc: beqz $a0, 0x6372ec
    /* nop */                                                   // 0x006372e0: nop 
    goto label_0x637368;                                        // 0x006372e4: b 0x637368
    /* nop */                                                   // 0x006372e8: nop 
label_0x6372ec:
    a0 = a1 & 0xff;                                             // 0x006372ec: andi $a0, $a1, 0xff
    v0 = 0x48 << 16;                                            // 0x006372f0: lui $v0, 0x48
    v1 = a0 << 4;                                               // 0x006372f4: sll $v1, $a0, 4
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006372f8: addiu $v0, $v0, -0x42d0
    v1 = v1 + a0;                                               // 0x006372fc: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x00637300: sll $v1, $v1, 8
    goto label_0x637368;                                        // 0x00637304: b 0x637368
    v0 = v0 + v1;                                               // 0x00637308: addu $v0, $v0, $v1
label_0x63730c:
    a0 = a1 & 0xff;                                             // 0x0063730c: andi $a0, $a1, 0xff
    v0 = 0x3f << 16;                                            // 0x00637310: lui $v0, 0x3f
    v1 = a0 << 3;                                               // 0x00637314: sll $v1, $a0, 3
    v0 = 0x003ec2a0;  // v0 + -0x3d60                           // 0x00637318: addiu $v0, $v0, -0x3d60
    a0 = v1 - a0;                                               // 0x0063731c: subu $a0, $v1, $a0
    v1 = a0 << 2;                                               // 0x00637320: sll $v1, $a0, 2
    v1 = a0 + v1;                                               // 0x00637324: addu $v1, $a0, $v1
    v1 = v1 << 7;                                               // 0x00637328: sll $v1, $v1, 7
    goto label_0x637368;                                        // 0x0063732c: b 0x637368
    v0 = v0 + v1;                                               // 0x00637330: addu $v0, $v0, $v1
label_0x637334:
    a1 = a1 & 0xff;                                             // 0x00637334: andi $a1, $a1, 0xff
    a0 = 0x76 << 16;                                            // 0x00637338: lui $a0, 0x76
    v0 = a1 << 1;                                               // 0x0063733c: sll $v0, $a1, 1
    a0 = 0x00760631;  // a0 + 0x631                             // 0x00637340: addiu $a0, $a0, 0x631
    a1 = v0 + a1;                                               // 0x00637344: addu $a1, $v0, $a1
    v1 = 0xdb0;                                                 // 0x00637348: addiu $v1, $zero, 0xdb0
    a1 = a1 << 5;                                               // 0x0063734c: sll $a1, $a1, 5
    v0 = 0x40 << 16;                                            // 0x00637350: lui $v0, 0x40
    a0 = a0 + a1;                                               // 0x00637354: addu $a0, $a0, $a1
    v0 = 0x00403db0;  // v0 + 0x3db0                            // 0x00637358: addiu $v0, $v0, 0x3db0
    a0 = *(uint8_t*)(a0);                                       // 0x0063735c: lbu $a0, 0($a0)
    v1 = lo = (uint64_t)a0 * v1; hi = high32;                   // 0x00637360: mult $v1, $a0, $v1
    v0 = v0 + v1;                                               // 0x00637364: addu $v0, $v0, $v1
label_0x637368:
    return;                                                     // 0x00637368: jr $ra
}