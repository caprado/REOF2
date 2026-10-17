void func_007d5140() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x007d5140: addiu $sp, $sp, -0x40
    v0 = 1 << 16;                                               // 0x007d5144: lui $v0, 1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x007d5148: sd $ra, 0x30($sp)
    v0 = 0x0001a5e0;  // v0 | 0xa5e0                            // 0x007d514c: ori $v0, $v0, 0xa5e0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007d5150: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007d5154: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x007d5158: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x007d515c: sq $s0, 0($sp)
    s0 = *(int32_t*)(a0);                                       // 0x007d5160: lw $s0, 0($a0)
    lo = (unsigned)s0 / (unsigned)v0; hi = (unsigned)s0 % (unsigned)v0;  // 0x007d5164: divu $zero, $s0, $v0
    /* nop */                                                   // 0x007d5168: nop 
    /* nop */                                                   // 0x007d516c: nop 
    v0 = lo;                                                    // 0x007d5170: mflo $v0
    s1 = v0 & 0xffff;                                           // 0x007d5174: andi $s1, $v0, 0xffff
    v0 = s1 << 4;                                               // 0x007d5178: sll $v0, $s1, 4
    at = (s1 < 0x64) ? 1 : 0;                                   // 0x007d517c: slti $at, $s1, 0x64
    v1 = v0 - s1;                                               // 0x007d5180: subu $v1, $v0, $s1
    v0 = v1 << 4;                                               // 0x007d5184: sll $v0, $v1, 4
    v1 = v0 - v1;                                               // 0x007d5188: subu $v1, $v0, $v1
    v0 = v1 << 4;                                               // 0x007d518c: sll $v0, $v1, 4
    v0 = v0 - v1;                                               // 0x007d5190: subu $v0, $v0, $v1
    v0 = v0 << 5;                                               // 0x007d5194: sll $v0, $v0, 5
    if (at != 0) goto label_0x7d51a4;                           // 0x007d5198: bnez $at, 0x7d51a4
    s0 = s0 - v0;                                               // 0x007d519c: subu $s0, $s0, $v0
    s1 = 0x63;                                                  // 0x007d51a0: daddiu $s1, $zero, 0x63
label_0x7d51a4:
    at = 0x31 << 16;                                            // 0x007d51a4: lui $at, 0x31
    a1 = *(uint16_t*)((a0) + 4);                                // 0x007d51a8: lhu $a1, 4($a0)
    v0 = g_00308076;  // Global at 0x00308076                   // 0x007d51ac: lbu $v0, -0x7f8a($at)
    func_001c1ad0();  // 1c1ad0                                 // 0x007d51b0: jal 0x1c1ad0
    a0 = v0;                                                    // 0x007d51b4: move $a0, $v0
    v1 = 0x708;                                                 // 0x007d51b8: addiu $v1, $zero, 0x708
    a1 = 0x7d << 16;                                            // 0x007d51bc: lui $a1, 0x7d
    lo = (unsigned)s0 / (unsigned)v1; hi = (unsigned)s0 % (unsigned)v1;  // 0x007d51c0: divu $zero, $s0, $v1
    a2 = s1 & 0xffff;                                           // 0x007d51c4: andi $a2, $s1, 0xffff
    a0 = s2;                                                    // 0x007d51c8: move $a0, $s2
    a1 = 0x007d7548;  // a1 + 0x7548                            // 0x007d51cc: addiu $a1, $a1, 0x7548
    t0 = v0;                                                    // 0x007d51d0: move $t0, $v0
    v1 = lo;                                                    // 0x007d51d4: mflo $v1
    func_0010a4d8();  // 10a4d8                                 // 0x007d51d8: jal 0x10a4d8
    a3 = v1 & 0xffff;                                           // 0x007d51dc: andi $a3, $v1, 0xffff
    ra = *(int64_t*)((sp) + 0x30);                              // 0x007d51e0: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007d51e4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007d51e8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007d51ec: lq $s0, 0($sp)
    return;                                                     // 0x007d51f0: jr $ra
    sp = sp + 0x40;                                             // 0x007d51f4: addiu $sp, $sp, 0x40
}