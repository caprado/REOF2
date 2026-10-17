void func_005d3200() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005d3200: addiu $sp, $sp, -0x30
    at = 0x63 << 16;                                            // 0x005d3204: lui $at, 0x63
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005d3208: sd $ra, 0x10($sp)
    v1 = 6;                                                     // 0x005d320c: addiu $v1, $zero, 6
    *(vec128_t*)(sp) = s0;                                      // 0x005d3210: sq $s0, 0($sp)
    *(uint64_t*)((sp) + 0x28) = a0;                             // 0x005d3214: sd $a0, 0x28($sp)
    a0 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x005d3218: lb $a0, -0x2210($at)
    if (a0 == v1) goto label_0x5d327c;                          // 0x005d321c: beq $a0, $v1, 0x5d327c
    /* nop */                                                   // 0x005d3220: nop 
    a0 = 0x63 << 16;                                            // 0x005d3224: lui $a0, 0x63
    a1 = 0;                                                     // 0x005d3228: move $a1, $zero
    a0 = 0x006309dc;  // a0 + 0x9dc                             // 0x005d322c: addiu $a0, $a0, 0x9dc
    func_00107c70();  // 107c70                                 // 0x005d3230: jal 0x107c70
    a2 = 0xea0;                                                 // 0x005d3234: addiu $a2, $zero, 0xea0
    v1 = *(int8_t*)((sp) + 0x28);                               // 0x005d3238: lb $v1, 0x28($sp)
    if (v1 != 0) goto label_0x5d327c;                           // 0x005d323c: bnez $v1, 0x5d327c
    s0 = 0;                                                     // 0x005d3240: move $s0, $zero
    v1 = 0x3a8;                                                 // 0x005d3244: addiu $v1, $zero, 0x3a8
label_0x5d3248:
    v0 = 0x63 << 16;                                            // 0x005d3248: lui $v0, 0x63
    v1 = lo = (uint64_t)s0 * v1; hi = high32;                   // 0x005d324c: mult $v1, $s0, $v1
    v0 = 0x0062ddf0;  // v0 + -0x2210                           // 0x005d3250: addiu $v0, $v0, -0x2210
    a0 = s0 & 0xffff;                                           // 0x005d3254: andi $a0, $s0, 0xffff
    v0 = v0 + v1;                                               // 0x005d3258: addu $v0, $v0, $v1
    a1 = v0 + 0x2e6c;                                           // 0x005d325c: addiu $a1, $v0, 0x2e6c
    a2 = v0 + 0x2e74;                                           // 0x005d3260: addiu $a2, $v0, 0x2e74
    func_0055b6d0();  // 55b6d0                                 // 0x005d3264: jal 0x55b6d0
    a3 = v0 + 0x2e88;                                           // 0x005d3268: addiu $a3, $v0, 0x2e88
    s0 = s0 + 1;                                                // 0x005d326c: addiu $s0, $s0, 1
    v1 = (s0 < 4) ? 1 : 0;                                      // 0x005d3270: slti $v1, $s0, 4
    if (v1 != 0) goto label_0x5d3248;                           // 0x005d3274: bnez $v1, 0x5d3248
    v1 = 0x3a8;                                                 // 0x005d3278: addiu $v1, $zero, 0x3a8
label_0x5d327c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d327c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005d3280: lq $s0, 0($sp)
    return;                                                     // 0x005d3284: jr $ra
    sp = sp + 0x30;                                             // 0x005d3288: addiu $sp, $sp, 0x30
}