void func_00583120() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x130;                                           // 0x00583120: addiu $sp, $sp, -0x130
    a2 = 0x100;                                                 // 0x00583124: addiu $a2, $zero, 0x100
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00583128: sd $ra, 0x10($sp)
    a1 = sp + 0x20;                                             // 0x0058312c: addiu $a1, $sp, 0x20
    *(vec128_t*)(sp) = s0;                                      // 0x00583130: sq $s0, 0($sp)
    func_00583800();  // 583800                                 // 0x00583134: jal 0x583800
    s0 = 0;                                                     // 0x00583138: move $s0, $zero
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058313c: lw $a0, -0x5d74($gp)
    v0 = -0xa;                                                  // 0x00583140: addiu $v0, $zero, -0xa
    v1 = *(int8_t*)((a0) + 0x186);                              // 0x00583144: lb $v1, 0x186($a0)
    if (v1 == v0) goto label_0x583158;                          // 0x00583148: beq $v1, $v0, 0x583158
    at = 1 << 16;                                               // 0x0058314c: lui $at, 1
    goto label_0x5831a0;                                        // 0x00583150: b 0x5831a0
    v0 = 0;                                                     // 0x00583154: move $v0, $zero
label_0x583158:
    at = a0 + at;                                               // 0x00583158: addu $at, $a0, $at
    v1 = *(uint16_t*)((at) + -0x276c);                          // 0x0058315c: lhu $v1, -0x276c($at)
    v0 = v1 << 1;                                               // 0x00583160: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x00583164: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x00583168: sll $v0, $v0, 3
    v0 = v0 - v1;                                               // 0x0058316c: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x00583170: sll $v0, $v0, 2
    v0 = v0 + a0;                                               // 0x00583174: addu $v0, $v0, $a0
    v0 = *(int32_t*)((v0) + 0x24e0);                            // 0x00583178: lw $v0, 0x24e0($v0)
    if (v0 == 0) goto label_0x58318c;                           // 0x0058317c: beqz $v0, 0x58318c
    a1 = s0;                                                    // 0x00583180: move $a1, $s0
    s0 = *(uint16_t*)((v0) + 0x1c);                             // 0x00583184: lhu $s0, 0x1c($v0)
    a1 = s0;                                                    // 0x00583188: move $a1, $s0
label_0x58318c:
    func_00583d00();  // 583d00                                 // 0x0058318c: jal 0x583d00
    a0 = sp + 0x20;                                             // 0x00583190: addiu $a0, $sp, 0x20
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00583194: lw $v1, -0x5d74($gp)
    *(uint16_t*)((v1) + 0xf10) = v0;                            // 0x00583198: sh $v0, 0xf10($v1)
    v0 = 0;                                                     // 0x0058319c: move $v0, $zero
label_0x5831a0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005831a0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005831a4: lq $s0, 0($sp)
    return;                                                     // 0x005831a8: jr $ra
    sp = sp + 0x130;                                            // 0x005831ac: addiu $sp, $sp, 0x130
}