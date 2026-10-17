void func_0068d940() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0068d940: addiu $sp, $sp, -0x30
    a1 = 0x3b << 16;                                            // 0x0068d944: lui $a1, 0x3b
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0068d948: sd $ra, 0x20($sp)
    v1 = a0 & 0xff;                                             // 0x0068d94c: andi $v1, $a0, 0xff
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0068d950: sq $s1, 0x10($sp)
    at = 0x31 << 16;                                            // 0x0068d954: lui $at, 0x31
    s1 = a0;                                                    // 0x0068d958: move $s1, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0068d95c: sq $s0, 0($sp)
    a0 = v1 << 2;                                               // 0x0068d960: sll $a0, $v1, 2
    a3 = g_003134ce;  // Global at 0x003134ce                   // 0x0068d964: lb $a3, 0x34ce($at)
    v1 = 0x76 << 16;                                            // 0x0068d968: lui $v1, 0x76
    a2 = 0x688;                                                 // 0x0068d96c: addiu $a2, $zero, 0x688
    v1 = 0x00758be0;  // v1 + -0x7420                           // 0x0068d970: addiu $v1, $v1, -0x7420
    a1 = 0x003b17b0;  // a1 + 0x17b0                            // 0x0068d974: addiu $a1, $a1, 0x17b0
    v1 = v1 + a0;                                               // 0x0068d978: addu $v1, $v1, $a0
    a0 = *(int32_t*)(v1);                                       // 0x0068d97c: lw $a0, 0($v1)
    v1 = lo = (uint64_t)a3 * a2; hi = high32;                   // 0x0068d980: mult $v1, $a3, $a2
    if (a0 == 0) goto label_0x68d994;                           // 0x0068d984: beqz $a0, 0x68d994
    s0 = a1 + v1;                                               // 0x0068d988: addu $s0, $a1, $v1
    func_0068e900();  // 68e900                                 // 0x0068d98c: jal 0x68e900
    /* nop */                                                   // 0x0068d990: nop 
label_0x68d994:
    a0 = s1 & 0xff;                                             // 0x0068d994: andi $a0, $s1, 0xff
    v1 = 1;                                                     // 0x0068d998: addiu $v1, $zero, 1
    a0 = v1 << a0;                                              // 0x0068d99c: sllv $a0, $v1, $a0
    v1 = *(int32_t*)((s0) + 0x684);                             // 0x0068d9a0: lw $v1, 0x684($s0)
    a0 = ~(a0 | 0);                                             // 0x0068d9a4: nor $a0, $a0, $zero
    v1 = v1 & a0;                                               // 0x0068d9a8: and $v1, $v1, $a0
    *(uint32_t*)((s0) + 0x684) = v1;                            // 0x0068d9ac: sw $v1, 0x684($s0)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0068d9b0: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0068d9b4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0068d9b8: lq $s0, 0($sp)
    return;                                                     // 0x0068d9bc: jr $ra
    sp = sp + 0x30;                                             // 0x0068d9c0: addiu $sp, $sp, 0x30
}