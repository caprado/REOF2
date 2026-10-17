void func_00582270() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x130;                                           // 0x00582270: addiu $sp, $sp, -0x130
    a2 = 0x100;                                                 // 0x00582274: addiu $a2, $zero, 0x100
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00582278: sd $ra, 0x10($sp)
    a1 = sp + 0x20;                                             // 0x0058227c: addiu $a1, $sp, 0x20
    *(vec128_t*)(sp) = s0;                                      // 0x00582280: sq $s0, 0($sp)
    func_00583800();  // 583800                                 // 0x00582284: jal 0x583800
    s0 = 0;                                                     // 0x00582288: move $s0, $zero
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058228c: lw $a0, -0x5d74($gp)
    v0 = -0xa;                                                  // 0x00582290: addiu $v0, $zero, -0xa
    v1 = *(int8_t*)((a0) + 0x186);                              // 0x00582294: lb $v1, 0x186($a0)
    if (v1 == v0) goto label_0x5822a8;                          // 0x00582298: beq $v1, $v0, 0x5822a8
    at = 1 << 16;                                               // 0x0058229c: lui $at, 1
    goto label_0x5822f0;                                        // 0x005822a0: b 0x5822f0
    v0 = 0;                                                     // 0x005822a4: move $v0, $zero
label_0x5822a8:
    at = a0 + at;                                               // 0x005822a8: addu $at, $a0, $at
    v1 = *(uint16_t*)((at) + -0x276c);                          // 0x005822ac: lhu $v1, -0x276c($at)
    v0 = v1 << 1;                                               // 0x005822b0: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x005822b4: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x005822b8: sll $v0, $v0, 3
    v0 = v0 - v1;                                               // 0x005822bc: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x005822c0: sll $v0, $v0, 2
    v0 = v0 + a0;                                               // 0x005822c4: addu $v0, $v0, $a0
    v0 = *(int32_t*)((v0) + 0x24e0);                            // 0x005822c8: lw $v0, 0x24e0($v0)
    if (v0 == 0) goto label_0x5822dc;                           // 0x005822cc: beqz $v0, 0x5822dc
    a1 = s0;                                                    // 0x005822d0: move $a1, $s0
    s0 = *(uint16_t*)((v0) + 0x1c);                             // 0x005822d4: lhu $s0, 0x1c($v0)
    a1 = s0;                                                    // 0x005822d8: move $a1, $s0
label_0x5822dc:
    func_00583d00();  // 583d00                                 // 0x005822dc: jal 0x583d00
    a0 = sp + 0x20;                                             // 0x005822e0: addiu $a0, $sp, 0x20
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005822e4: lw $v1, -0x5d74($gp)
    *(uint16_t*)((v1) + 0xe02) = v0;                            // 0x005822e8: sh $v0, 0xe02($v1)
    v0 = 0;                                                     // 0x005822ec: move $v0, $zero
label_0x5822f0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005822f0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005822f4: lq $s0, 0($sp)
    return;                                                     // 0x005822f8: jr $ra
    sp = sp + 0x130;                                            // 0x005822fc: addiu $sp, $sp, 0x130
}