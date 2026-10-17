void func_0071a7f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x0071a7f0: addiu $sp, $sp, -0x90
    v0 = 0x75 << 16;                                            // 0x0071a7f4: lui $v0, 0x75
    v1 = 0x75 << 16;                                            // 0x0071a7f8: lui $v1, 0x75
    t2 = sp + 0x30;                                             // 0x0071a7fc: addiu $t2, $sp, 0x30
    *(uint64_t*)((sp) + 0x70) = s2;                             // 0x0071a800: sd $s2, 0x70($sp)
    s2 = sp + 0x10;                                             // 0x0071a804: addiu $s2, $sp, 0x10
    *(uint64_t*)((sp) + 0x78) = s3;                             // 0x0071a808: sd $s3, 0x78($sp)
    s3 = a3;                                                    // 0x0071a80c: move $s3, $a3
    *(uint64_t*)((sp) + 0x80) = s4;                             // 0x0071a810: sd $s4, 0x80($sp)
    s4 = sp + 0x40;                                             // 0x0071a814: addiu $s4, $sp, 0x40
    *(uint64_t*)((sp) + 0x60) = s0;                             // 0x0071a818: sd $s0, 0x60($sp)
    t0 = 0x75 << 16;                                            // 0x0071a81c: lui $t0, 0x75
    *(uint64_t*)((sp) + 0x68) = s1;                             // 0x0071a820: sd $s1, 0x68($sp)
    a3 = 0;                                                     // 0x0071a824: move $a3, $zero
    *(uint64_t*)((sp) + 0x88) = ra;                             // 0x0071a828: sd $ra, 0x88($sp)
    t5 = 0x0074fea0;  // v0 + -0x160                            // 0x0071a82c: addiu $t5, $v0, -0x160
    /* ldl $t1, 7($t5) */                                       // 0x0071a830: ldl $t1, 7($t5)
    /* ldr $t1, 0($t5) */                                       // 0x0071a834: ldr $t1, 0($t5)
    t3 = g_0074fea8;  // Global at 0x0074fea8                   // 0x0071a838: lw $t3, 8($t5)
    /* sdl $t1, 7($sp) */                                       // 0x0071a83c: sdl $t1, 7($sp)
    /* sdr $t1, 0($sp) */                                       // 0x0071a840: sdr $t1, 0($sp)
    *(uint32_t*)((sp) + 8) = t3;                                // 0x0071a844: sw $t3, 8($sp)
    t4 = 0x0074feb0;  // v1 + -0x150                            // 0x0071a848: addiu $t4, $v1, -0x150
    /* ldl $v0, 7($t4) */                                       // 0x0071a84c: ldl $v0, 7($t4)
    /* ldr $v0, 0($t4) */                                       // 0x0071a850: ldr $v0, 0($t4)
    /* sdl $v0, 7($t2) */                                       // 0x0071a854: sdl $v0, 7($t2)
    /* sdr $v0, 0($t2) */                                       // 0x0071a858: sdr $v0, 0($t2)
    t1 = a0;                                                    // 0x0071a85c: move $t1, $a0
    a0 = 0x0074feb8;  // t0 + -0x148                            // 0x0071a860: addiu $a0, $t0, -0x148
    /* ldl $t5, 7($a0) */                                       // 0x0071a864: ldl $t5, 7($a0)
    /* ldr $t5, 0($a0) */                                       // 0x0071a868: ldr $t5, 0($a0)
    /* sdl $t5, 7($s4) */                                       // 0x0071a86c: sdl $t5, 7($s4)
    /* sdr $t5, 0($s4) */                                       // 0x0071a870: sdr $t5, 0($s4)
    /* nop */                                                   // 0x0071a874: nop 
label_0x71a878:
    v0 = t1 + a3;                                               // 0x0071a878: addu $v0, $t1, $a3
    a0 = s2 + a3;                                               // 0x0071a87c: addu $a0, $s2, $a3
    v1 = *(uint8_t*)(v0);                                       // 0x0071a880: lbu $v1, 0($v0)
    a3 = a3 + 1;                                                // 0x0071a884: addiu $a3, $a3, 1
    v0 = (a3 < 8) ? 1 : 0;                                      // 0x0071a888: slti $v0, $a3, 8
    if (v0 != 0) goto label_0x71a878;                           // 0x0071a88c: bnez $v0, 0x71a878
    *(uint8_t*)(a0) = v1;                                       // 0x0071a890: sb $v1, 0($a0)
    t0 = sp + 0x18;                                             // 0x0071a894: addiu $t0, $sp, 0x18
    a3 = 0;                                                     // 0x0071a898: move $a3, $zero
    /* nop */                                                   // 0x0071a89c: nop 
label_0x71a8a0:
    v0 = a1 + a3;                                               // 0x0071a8a0: addu $v0, $a1, $a3
    a0 = t0 + a3;                                               // 0x0071a8a4: addu $a0, $t0, $a3
    v1 = *(uint8_t*)(v0);                                       // 0x0071a8a8: lbu $v1, 0($v0)
    a3 = a3 + 1;                                                // 0x0071a8ac: addiu $a3, $a3, 1
    v0 = (a3 < 8) ? 1 : 0;                                      // 0x0071a8b0: slti $v0, $a3, 8
    if (v0 != 0) goto label_0x71a8a0;                           // 0x0071a8b4: bnez $v0, 0x71a8a0
    *(uint8_t*)(a0) = v1;                                       // 0x0071a8b8: sb $v1, 0($a0)
    a3 = sp + 0x20;                                             // 0x0071a8bc: addiu $a3, $sp, 0x20
    a1 = 0;                                                     // 0x0071a8c0: move $a1, $zero
    /* nop */                                                   // 0x0071a8c4: nop 
label_0x71a8c8:
    v0 = a2 + a1;                                               // 0x0071a8c8: addu $v0, $a2, $a1
    a0 = a3 + a1;                                               // 0x0071a8cc: addu $a0, $a3, $a1
    v1 = *(uint8_t*)(v0);                                       // 0x0071a8d0: lbu $v1, 0($v0)
    a1 = a1 + 1;                                                // 0x0071a8d4: addiu $a1, $a1, 1
    v0 = (a1 < 8) ? 1 : 0;                                      // 0x0071a8d8: slti $v0, $a1, 8
    if (v0 != 0) goto label_0x71a8c8;                           // 0x0071a8dc: bnez $v0, 0x71a8c8
    *(uint8_t*)(a0) = v1;                                       // 0x0071a8e0: sb $v1, 0($a0)
    s0 = 0x75 << 16;                                            // 0x0071a8e4: lui $s0, 0x75
    a1 = t2;                                                    // 0x0071a8e8: move $a1, $t2
    s0 = 0x0074ad18;  // s0 + -0x52e8                           // 0x0071a8ec: addiu $s0, $s0, -0x52e8
    v0 = 8;                                                     // 0x0071a8f0: addiu $v0, $zero, 8
    a0 = s0;                                                    // 0x0071a8f4: move $a0, $s0
    func_0071a480();  // 71a480                                 // 0x0071a8f8: jal 0x71a480
    *(uint32_t*)((sp) + 0x50) = v0;                             // 0x0071a8fc: sw $v0, 0x50($sp)
    a0 = s0;                                                    // 0x0071a900: move $a0, $s0
    a1 = s4;                                                    // 0x0071a904: move $a1, $s4
    func_0071a480();  // 71a480                                 // 0x0071a908: jal 0x71a480
    s1 = v0;                                                    // 0x0071a90c: move $s1, $v0
    t1 = 0x71 << 16;                                            // 0x0071a910: lui $t1, 0x71
    a0 = s2;                                                    // 0x0071a914: move $a0, $s2
    a2 = s1;                                                    // 0x0071a918: move $a2, $s1
    a3 = v0;                                                    // 0x0071a91c: move $a3, $v0
    t1 = 0x00712758;  // t1 + 0x2758                            // 0x0071a920: addiu $t1, $t1, 0x2758
    t2 = s3;                                                    // 0x0071a924: move $t2, $s3
    a1 = sp;                                                    // 0x0071a928: move $a1, $sp
    func_0071a4c0();  // 71a4c0                                 // 0x0071a92c: jal 0x71a4c0
    t0 = sp + 0x50;                                             // 0x0071a930: addiu $t0, $sp, 0x50
    a0 = 0x17;                                                  // 0x0071a934: addiu $a0, $zero, 0x17
    v1 = sp + 0x27;                                             // 0x0071a938: addiu $v1, $sp, 0x27
    /* nop */                                                   // 0x0071a93c: nop 
label_0x71a940:
    a0 = a0 + -1;                                               // 0x0071a940: addiu $a0, $a0, -1
    *(uint8_t*)(v1) = 0;                                        // 0x0071a944: sb $zero, 0($v1)
    /* nop */                                                   // 0x0071a948: nop 
    /* nop */                                                   // 0x0071a94c: nop 
    /* nop */                                                   // 0x0071a950: nop 
    if (a0 >= 0) goto label_0x71a940;                           // 0x0071a954: bgez $a0, 0x71a940
    v1 = v1 + -1;                                               // 0x0071a958: addiu $v1, $v1, -1
    s0 = *(int64_t*)((sp) + 0x60);                              // 0x0071a95c: ld $s0, 0x60($sp)
    s1 = *(int64_t*)((sp) + 0x68);                              // 0x0071a960: ld $s1, 0x68($sp)
    s2 = *(int64_t*)((sp) + 0x70);                              // 0x0071a964: ld $s2, 0x70($sp)
    s3 = *(int64_t*)((sp) + 0x78);                              // 0x0071a968: ld $s3, 0x78($sp)
    s4 = *(int64_t*)((sp) + 0x80);                              // 0x0071a96c: ld $s4, 0x80($sp)
    ra = *(int64_t*)((sp) + 0x88);                              // 0x0071a970: ld $ra, 0x88($sp)
    return;                                                     // 0x0071a974: jr $ra
    sp = sp + 0x90;                                             // 0x0071a978: addiu $sp, $sp, 0x90
}