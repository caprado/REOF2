void func_005d31d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005d31d0: addiu $sp, $sp, -0x30
    v0 = a1 << 6;                                               // 0x005d31d4: sll $v0, $a1, 6
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005d31d8: sd $ra, 0x20($sp)
    v1 = a0 << 0xc;                                             // 0x005d31dc: sll $v1, $a0, 0xc
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005d31e0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d31e4: sq $s0, 0($sp)
    a1 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d31e8: lw $a1, -0x6000($gp)
    s1 = *(int32_t*)((a1) + 0x4c);                              // 0x005d31ec: lw $s1, 0x4c($a1)
    s0 = a1 + 0x50;                                             // 0x005d31f0: addiu $s0, $a1, 0x50
    s1 = s1 + v1;                                               // 0x005d31f4: addu $s1, $s1, $v1
    s1 = s1 + v0;                                               // 0x005d31f8: addu $s1, $s1, $v0
    func_0010ae00();  // 10ae00                                 // 0x005d31fc: jal 0x10ae00
    a0 = s1;                                                    // 0x005d3200: move $a0, $s1
    goto label_0x5d3224;                                        // 0x005d3204: b 0x5d3224
    a0 = 0;                                                     // 0x005d3208: move $a0, $zero
label_0x5d320c:
    v1 = *(int8_t*)(s1);                                        // 0x005d320c: lb $v1, 0($s1)
    a0 = a0 + 1;                                                // 0x005d3210: addiu $a0, $a0, 1
    v1 = v1 ^ 0xff;                                             // 0x005d3214: xori $v1, $v1, 0xff
    s1 = s1 + 1;                                                // 0x005d3218: addiu $s1, $s1, 1
    *(uint8_t*)(s0) = v1;                                       // 0x005d321c: sb $v1, 0($s0)
    s0 = s0 + 1;                                                // 0x005d3220: addiu $s0, $s0, 1
label_0x5d3224:
    v1 = (a0 < v0) ? 1 : 0;                                     // 0x005d3224: slt $v1, $a0, $v0
    if (v1 != 0) goto label_0x5d320c;                           // 0x005d3228: bnez $v1, 0x5d320c
    /* nop */                                                   // 0x005d322c: nop 
    *(uint8_t*)(s0) = 0;                                        // 0x005d3230: sb $zero, 0($s0)
    v0 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d3234: lw $v0, -0x6000($gp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005d3238: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005d323c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005d3240: lq $s0, 0($sp)
    v0 = v0 + 0x50;                                             // 0x005d3244: addiu $v0, $v0, 0x50
    return;                                                     // 0x005d3248: jr $ra
    sp = sp + 0x30;                                             // 0x005d324c: addiu $sp, $sp, 0x30
}