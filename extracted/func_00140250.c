void func_00140250() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00140250: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00140254: sd $s2, 0x10($sp)
    s2 = a1;                                                    // 0x00140258: move $s2, $a1
    v0 = ((unsigned)s2 < (unsigned)4) ? 1 : 0;                  // 0x0014025c: sltiu $v0, $s2, 4
    *(uint64_t*)(sp) = s0;                                      // 0x00140260: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00140264: sd $s1, 8($sp)
    s1 = a2;                                                    // 0x00140268: move $s1, $a2
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x0014026c: sd $ra, 0x18($sp)
    if (v0 != 0) goto label_0x140298;                           // 0x00140270: bnez $v0, 0x140298
    s0 = a0;                                                    // 0x00140274: move $s0, $a0
    v0 = *(int32_t*)((s0) + 0x28);                              // 0x00140278: lw $v0, 0x28($s0)
    if (v0 == 0) { s0 = *(int64_t*)(sp); goto label_0x140380; } // 0x0014027c: beqzl $v0, 0x140380
    /* (delay slot executed only when the branch above is taken) */  // 0x00140280: ld $s0, 0($sp)
    a0 = *(int32_t*)((s0) + 0x2c);                              // 0x00140284: lw $a0, 0x2c($s0)
    /* call function at address in v0 */                        // 0x00140288: jalr $v0
    a1 = -3;                                                    // 0x0014028c: addiu $a1, $zero, -3
    goto label_0x140380;                                        // 0x00140290: b 0x140380
    s0 = *(int64_t*)(sp);                                       // 0x00140294: ld $s0, 0($sp)
label_0x140298:
    v0 = *(int32_t*)((s1) + 4);                                 // 0x00140298: lw $v0, 4($s1)
    if (v0 <= 0) { s0 = *(int64_t*)(sp); goto label_0x140380; } // 0x0014029c: blezl $v0, 0x140380
    /* (delay slot executed only when the branch above is taken) */  // 0x001402a0: ld $s0, 0($sp)
    v0 = *(int32_t*)(s1);                                       // 0x001402a4: lw $v0, 0($s1)
    if (v0 == 0) { s0 = *(int64_t*)(sp); goto label_0x140380; } // 0x001402a8: beqzl $v0, 0x140380
    /* (delay slot executed only when the branch above is taken) */  // 0x001402ac: ld $s0, 0($sp)
    func_0013ef18();  // 13ef18                                 // 0x001402b0: jal 0x13ef18
    /* nop */                                                   // 0x001402b4: nop 
    a1 = s2 << 2;                                               // 0x001402b8: sll $a1, $s2, 2
    t0 = s0 + 8;                                                // 0x001402bc: addiu $t0, $s0, 8
    v0 = *(int8_t*)((s0) + 5);                                  // 0x001402c0: lb $v0, 5($s0)
    v1 = a1 + t0;                                               // 0x001402c4: addu $v1, $a1, $t0
    a0 = 1;                                                     // 0x001402c8: addiu $a0, $zero, 1
    if (v0 != a0) goto label_0x140308;                          // 0x001402cc: bne $v0, $a0, 0x140308
    a2 = *(int32_t*)((v1) + 0x10);                              // 0x001402d0: lw $a2, 0x10($v1)
    if (a2 == 0) { a2 = *(int32_t*)((s0) + 0x14); goto label_0x14030c; }  // 0x001402d4: beqzl $a2, 0x14030c
    /* (delay slot executed only when the branch above is taken) */  // 0x001402d8: lw $a2, 0x14($s0)
    a0 = *(int32_t*)(s1);                                       // 0x001402dc: lw $a0, 0($s1)
    a3 = *(int32_t*)((s1) + 4);                                 // 0x001402e0: lw $a3, 4($s1)
    v1 = *(int32_t*)((a2) + 8);                                 // 0x001402e4: lw $v1, 8($a2)
    v0 = a0 + a3;                                               // 0x001402e8: addu $v0, $a0, $a3
    if (v0 != v1) { a2 = *(int32_t*)((s0) + 0x14); goto label_0x14030c; }  // 0x001402ec: bnel $v0, $v1, 0x14030c
    /* (delay slot executed only when the branch above is taken) */  // 0x001402f0: lw $a2, 0x14($s0)
    v0 = *(int32_t*)((a2) + 0xc);                               // 0x001402f4: lw $v0, 0xc($a2)
    *(uint32_t*)((a2) + 8) = a0;                                // 0x001402f8: sw $a0, 8($a2)
    v0 = v0 + a3;                                               // 0x001402fc: addu $v0, $v0, $a3
    goto label_0x140364;                                        // 0x00140300: b 0x140364
    *(uint32_t*)((a2) + 0xc) = v0;                              // 0x00140304: sw $v0, 0xc($a2)
label_0x140308:
    a2 = *(int32_t*)((s0) + 0x14);                              // 0x00140308: lw $a2, 0x14($s0)
label_0x14030c:
    if (a2 != 0) { v0 = *(int32_t*)(a2); goto label_0x140338; } // 0x0014030c: bnezl $a2, 0x140338
    /* (delay slot executed only when the branch above is taken) */  // 0x00140310: lw $v0, 0($a2)
    v0 = *(int32_t*)((s0) + 0x28);                              // 0x00140314: lw $v0, 0x28($s0)
    if (v0 == 0) { s0 = *(int64_t*)(sp); goto label_0x140368; } // 0x00140318: beqzl $v0, 0x140368
    /* (delay slot executed only when the branch above is taken) */  // 0x0014031c: ld $s0, 0($sp)
    a0 = *(int32_t*)((s0) + 0x2c);                              // 0x00140320: lw $a0, 0x2c($s0)
    /* call function at address in v0 */                        // 0x00140324: jalr $v0
    a1 = -3;                                                    // 0x00140328: addiu $a1, $zero, -3
    goto label_0x140368;                                        // 0x0014032c: b 0x140368
    s0 = *(int64_t*)(sp);                                       // 0x00140330: ld $s0, 0($sp)
    /* nop */                                                   // 0x00140334: nop 
label_0x140338:
    v1 = a1 + 0x10;                                             // 0x00140338: addiu $v1, $a1, 0x10
    v1 = t0 + v1;                                               // 0x0014033c: addu $v1, $t0, $v1
    /* ldl $a0, 7($s1) */                                       // 0x00140340: ldl $a0, 7($s1)
    /* ldr $a0, 0($s1) */                                       // 0x00140344: ldr $a0, 0($s1)
    /* sdl $a0, 0xf($a2) */                                     // 0x00140348: sdl $a0, 0xf($a2)
    /* sdr $a0, 8($a2) */                                       // 0x0014034c: sdr $a0, 8($a2)
    *(uint32_t*)((s0) + 0x14) = v0;                             // 0x00140350: sw $v0, 0x14($s0)
    *(uint32_t*)(a2) = 0;                                       // 0x00140354: sw $zero, 0($a2)
    v0 = *(int32_t*)(v1);                                       // 0x00140358: lw $v0, 0($v1)
    *(uint32_t*)(a2) = v0;                                      // 0x0014035c: sw $v0, 0($a2)
    *(uint32_t*)(v1) = a2;                                      // 0x00140360: sw $a2, 0($v1)
label_0x140364:
    s0 = *(int64_t*)(sp);                                       // 0x00140364: ld $s0, 0($sp)
label_0x140368:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00140368: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0014036c: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00140370: ld $ra, 0x18($sp)
    return func_0013ef30();  // Tail call                       // 0x00140374: j 0x13ef30
    sp = sp + 0x20;                                             // 0x00140378: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x0014037c: nop 
label_0x140380:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00140380: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00140384: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00140388: ld $ra, 0x18($sp)
    return;                                                     // 0x0014038c: jr $ra
    sp = sp + 0x20;                                             // 0x00140390: addiu $sp, $sp, 0x20
}