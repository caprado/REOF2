void func_006eb1f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006eb1f0: addiu $sp, $sp, -0x30
    a2 = 0;                                                     // 0x006eb1f4: move $a2, $zero
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006eb1f8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006eb1fc: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x006eb200: move $s0, $a0
    a0 = 0x76 << 16;                                            // 0x006eb204: lui $a0, 0x76
    a0 = 0x00760600;  // a0 + 0x600                             // 0x006eb208: addiu $a0, $a0, 0x600
label_0x6eb20c:
    v1 = a2 & 0xffff;                                           // 0x006eb20c: andi $v1, $a2, 0xffff
    v0 = a2 + 1;                                                // 0x006eb210: addiu $v0, $a2, 1
    a2 = v0 & 0xffff;                                           // 0x006eb214: andi $a2, $v0, 0xffff
    v0 = s0 + v1;                                               // 0x006eb218: addu $v0, $s0, $v1
    a1 = *(uint8_t*)((v0) + 8);                                 // 0x006eb21c: lbu $a1, 8($v0)
    v1 = a0 + v1;                                               // 0x006eb220: addu $v1, $a0, $v1
    v0 = (a2 < 4) ? 1 : 0;                                      // 0x006eb224: slti $v0, $a2, 4
    if (v0 != 0) goto label_0x6eb20c;                           // 0x006eb228: bnez $v0, 0x6eb20c
    *(uint8_t*)((v1) + 4) = a1;                                 // 0x006eb22c: sb $a1, 4($v1)
    a2 = 0;                                                     // 0x006eb230: move $a2, $zero
    a0 = 0x76 << 16;                                            // 0x006eb234: lui $a0, 0x76
    a0 = 0x00760600;  // a0 + 0x600                             // 0x006eb238: addiu $a0, $a0, 0x600
label_0x6eb23c:
    v1 = a2 & 0xffff;                                           // 0x006eb23c: andi $v1, $a2, 0xffff
    v0 = a2 + 1;                                                // 0x006eb240: addiu $v0, $a2, 1
    v1 = v1 << 1;                                               // 0x006eb244: sll $v1, $v1, 1
    a2 = v0 & 0xffff;                                           // 0x006eb248: andi $a2, $v0, 0xffff
    v0 = s0 + v1;                                               // 0x006eb24c: addu $v0, $s0, $v1
    a1 = *(int16_t*)((v0) + 0xc);                               // 0x006eb250: lh $a1, 0xc($v0)
    v1 = a0 + v1;                                               // 0x006eb254: addu $v1, $a0, $v1
    v0 = (a2 < 2) ? 1 : 0;                                      // 0x006eb258: slti $v0, $a2, 2
    if (v0 != 0) goto label_0x6eb23c;                           // 0x006eb25c: bnez $v0, 0x6eb23c
    *(uint16_t*)((v1) + 8) = a1;                                // 0x006eb260: sh $a1, 8($v1)
    a1 = 0x76 << 16;                                            // 0x006eb264: lui $a1, 0x76
    a0 = s0;                                                    // 0x006eb268: move $a0, $s0
    a1 = 0x0076060c;  // a1 + 0x60c                             // 0x006eb26c: addiu $a1, $a1, 0x60c
    a2 = 0;                                                     // 0x006eb270: move $a2, $zero
    a3 = sp + 0x2f;                                             // 0x006eb274: addiu $a3, $sp, 0x2f
    t0 = 0;                                                     // 0x006eb278: move $t0, $zero
    t1 = 4;                                                     // 0x006eb27c: addiu $t1, $zero, 4
    func_006f0310();  // 6f0310                                 // 0x006eb280: jal 0x6f0310
    *(uint8_t*)((sp) + 0x2f) = 0;                               // 0x006eb284: sb $zero, 0x2f($sp)
    a2 = *(int8_t*)((sp) + 0x2f);                               // 0x006eb288: lb $a2, 0x2f($sp)
    a0 = s0;                                                    // 0x006eb28c: move $a0, $s0
    a1 = v0;                                                    // 0x006eb290: move $a1, $v0
    a3 = sp + 0x2f;                                             // 0x006eb294: addiu $a3, $sp, 0x2f
    t0 = 1;                                                     // 0x006eb298: addiu $t0, $zero, 1
    func_006f0310();  // 6f0310                                 // 0x006eb29c: jal 0x6f0310
    t1 = 6;                                                     // 0x006eb2a0: addiu $t1, $zero, 6
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006eb2a4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006eb2a8: lq $s0, 0($sp)
    return;                                                     // 0x006eb2ac: jr $ra
    sp = sp + 0x30;                                             // 0x006eb2b0: addiu $sp, $sp, 0x30
}