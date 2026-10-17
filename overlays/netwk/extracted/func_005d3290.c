void func_005d3290() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d3290: addiu $sp, $sp, -0x20
    at = 0x63 << 16;                                            // 0x005d3294: lui $at, 0x63
    *(uint64_t*)(sp) = ra;                                      // 0x005d3298: sd $ra, 0($sp)
    v1 = 6;                                                     // 0x005d329c: addiu $v1, $zero, 6
    *(uint64_t*)((sp) + 0x18) = a0;                             // 0x005d32a0: sd $a0, 0x18($sp)
    a0 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x005d32a4: lb $a0, -0x2210($at)
    if (a0 == v1) goto label_0x5d3300;                          // 0x005d32a8: beq $a0, $v1, 0x5d3300
    at = 0x63 << 16;                                            // 0x005d32ac: lui $at, 0x63
    v1 = *(int8_t*)((sp) + 0x18);                               // 0x005d32b0: lb $v1, 0x18($sp)
    if (v1 != 0) goto label_0x5d32e8;                           // 0x005d32b4: bnez $v1, 0x5d32e8
    a1 = g_0062d880;  // Global at 0x0062d880                   // 0x005d32b8: lbu $a1, -0x2780($at)
    a0 = a1 & 0xffff;                                           // 0x005d32bc: andi $a0, $a1, 0xffff
    v0 = 0x63 << 16;                                            // 0x005d32c0: lui $v0, 0x63
    a1 = a1 + -1;                                               // 0x005d32c4: addiu $a1, $a1, -1
    v1 = 0x15c;                                                 // 0x005d32c8: addiu $v1, $zero, 0x15c
    v1 = lo = (uint64_t)a1 * v1; hi = high32;                   // 0x005d32cc: mult $v1, $a1, $v1
    v0 = 0x00628da0;  // v0 + -0x7260                           // 0x005d32d0: addiu $v0, $v0, -0x7260
    v0 = v0 + v1;                                               // 0x005d32d4: addu $v0, $v0, $v1
    func_0055a390();  // 55a390                                 // 0x005d32d8: jal 0x55a390
    a1 = v0 + 2;                                                // 0x005d32dc: addiu $a1, $v0, 2
    goto label_0x5d3304;                                        // 0x005d32e0: b 0x5d3304
    ra = *(int64_t*)(sp);                                       // 0x005d32e4: ld $ra, 0($sp)
label_0x5d32e8:
    a0 = 0x15c;                                                 // 0x005d32e8: addiu $a0, $zero, 0x15c
    v1 = 0x63 << 16;                                            // 0x005d32ec: lui $v1, 0x63
    a0 = lo = (uint64_t)a1 * a0; hi = high32;                   // 0x005d32f0: mult $a0, $a1, $a0
    v1 = 0x00628c46;  // v1 + -0x73ba                           // 0x005d32f4: addiu $v1, $v1, -0x73ba
    v1 = v1 + a0;                                               // 0x005d32f8: addu $v1, $v1, $a0
    *(uint16_t*)(v1) = 0;                                       // 0x005d32fc: sh $zero, 0($v1)
label_0x5d3300:
    ra = *(int64_t*)(sp);                                       // 0x005d3300: ld $ra, 0($sp)
label_0x5d3304:
    return;                                                     // 0x005d3304: jr $ra
    sp = sp + 0x20;                                             // 0x005d3308: addiu $sp, $sp, 0x20
}