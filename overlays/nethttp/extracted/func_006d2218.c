void func_006d2218() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d2218: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006d221c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006d2220: move $s0, $a0
    if (s0 == 0) goto label_0x6d2304;                           // 0x006d2224: beqz $s0, 0x6d2304
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d2228: sd $ra, 0x10($sp)
    a3 = 0x71 << 16;                                            // 0x006d222c: lui $a3, 0x71
    a0 = s0 + 0x30;                                             // 0x006d2230: addiu $a0, $s0, 0x30
    a3 = 0x0070b160;  // a3 + -0x4ea0                           // 0x006d2234: addiu $a3, $a3, -0x4ea0
    a1 = -1;                                                    // 0x006d2238: addiu $a1, $zero, -1
    a2 = 8;                                                     // 0x006d223c: addiu $a2, $zero, 8
    func_006dec98();  // 6dec98                                 // 0x006d2240: jal 0x6dec98
    t0 = 0x45;                                                  // 0x006d2244: addiu $t0, $zero, 0x45
    if (v0 > 0) goto label_0x6d2308;                            // 0x006d2248: bgtz $v0, 0x6d2308
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d224c: ld $ra, 0x10($sp)
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006d2250: lw $a0, 0xc($s0)
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0x10); goto label_0x6d2268; }  // 0x006d2254: beqzl $a0, 0x6d2268
    /* (delay slot executed only when the branch above is taken) */  // 0x006d2258: lw $a0, 0x10($s0)
    func_006c4160();  // 6c4160                                 // 0x006d225c: jal 0x6c4160
    /* nop */                                                   // 0x006d2260: nop 
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x006d2264: lw $a0, 0x10($s0)
label_0x6d2268:
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0x14); goto label_0x6d227c; }  // 0x006d2268: beqzl $a0, 0x6d227c
    /* (delay slot executed only when the branch above is taken) */  // 0x006d226c: lw $a0, 0x14($s0)
    func_006c4160();  // 6c4160                                 // 0x006d2270: jal 0x6c4160
    /* nop */                                                   // 0x006d2274: nop 
    a0 = *(int32_t*)((s0) + 0x14);                              // 0x006d2278: lw $a0, 0x14($s0)
label_0x6d227c:
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0x18); goto label_0x6d2290; }  // 0x006d227c: beqzl $a0, 0x6d2290
    /* (delay slot executed only when the branch above is taken) */  // 0x006d2280: lw $a0, 0x18($s0)
    func_006c4160();  // 6c4160                                 // 0x006d2284: jal 0x6c4160
    /* nop */                                                   // 0x006d2288: nop 
    a0 = *(int32_t*)((s0) + 0x18);                              // 0x006d228c: lw $a0, 0x18($s0)
label_0x6d2290:
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0x1c); goto label_0x6d22a4; }  // 0x006d2290: beqzl $a0, 0x6d22a4
    /* (delay slot executed only when the branch above is taken) */  // 0x006d2294: lw $a0, 0x1c($s0)
    func_006c4160();  // 6c4160                                 // 0x006d2298: jal 0x6c4160
    /* nop */                                                   // 0x006d229c: nop 
    a0 = *(int32_t*)((s0) + 0x1c);                              // 0x006d22a0: lw $a0, 0x1c($s0)
label_0x6d22a4:
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0x20); goto label_0x6d22b8; }  // 0x006d22a4: beqzl $a0, 0x6d22b8
    /* (delay slot executed only when the branch above is taken) */  // 0x006d22a8: lw $a0, 0x20($s0)
    func_006c4160();  // 6c4160                                 // 0x006d22ac: jal 0x6c4160
    /* nop */                                                   // 0x006d22b0: nop 
    a0 = *(int32_t*)((s0) + 0x20);                              // 0x006d22b4: lw $a0, 0x20($s0)
label_0x6d22b8:
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0x24); goto label_0x6d22cc; }  // 0x006d22b8: beqzl $a0, 0x6d22cc
    /* (delay slot executed only when the branch above is taken) */  // 0x006d22bc: lw $a0, 0x24($s0)
    func_006c4160();  // 6c4160                                 // 0x006d22c0: jal 0x6c4160
    /* nop */                                                   // 0x006d22c4: nop 
    a0 = *(int32_t*)((s0) + 0x24);                              // 0x006d22c8: lw $a0, 0x24($s0)
label_0x6d22cc:
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0x2c); goto label_0x6d22e0; }  // 0x006d22cc: beqzl $a0, 0x6d22e0
    /* (delay slot executed only when the branch above is taken) */  // 0x006d22d0: lw $a0, 0x2c($s0)
    func_006c4160();  // 6c4160                                 // 0x006d22d4: jal 0x6c4160
    /* nop */                                                   // 0x006d22d8: nop 
    a0 = *(int32_t*)((s0) + 0x2c);                              // 0x006d22dc: lw $a0, 0x2c($s0)
label_0x6d22e0:
    if (a0 == 0) { a0 = s0; goto label_0x6d22f4; }              // 0x006d22e0: beqzl $a0, 0x6d22f4
    /* (delay slot executed only when the branch above is taken) */  // 0x006d22e4: move $a0, $s0
    func_006c5540();  // 6c5540                                 // 0x006d22e8: jal 0x6c5540
    /* nop */                                                   // 0x006d22ec: nop 
    a0 = s0;                                                    // 0x006d22f0: move $a0, $s0
label_0x6d22f4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d22f4: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d22f8: ld $s0, 0($sp)
    return func_006defa8();  // Tail call                       // 0x006d22fc: j 0x6defa8
    sp = sp + 0x20;                                             // 0x006d2300: addiu $sp, $sp, 0x20
label_0x6d2304:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d2304: ld $ra, 0x10($sp)
label_0x6d2308:
    s0 = *(int64_t*)(sp);                                       // 0x006d2308: ld $s0, 0($sp)
    return;                                                     // 0x006d230c: jr $ra
    sp = sp + 0x20;                                             // 0x006d2310: addiu $sp, $sp, 0x20
}