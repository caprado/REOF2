void func_00668330() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00668330: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x00668334: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00668338: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0066833c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x00668340: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x668398;                          // 0x00668344: beq $a1, $v1, 0x668398
    s0 = a0;                                                    // 0x00668348: move $s0, $a0
    if (a1 == 0) goto label_0x66836c;                           // 0x0066834c: beqz $a1, 0x66836c
    v1 = 0xff;                                                  // 0x00668350: addiu $v1, $zero, 0xff
    if (a1 == v1) goto label_0x668364;                          // 0x00668354: beq $a1, $v1, 0x668364
    /* nop */                                                   // 0x00668358: nop 
    goto label_0x6683bc;                                        // 0x0066835c: b 0x6683bc
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00668360: ld $ra, 0x10($sp)
label_0x668364:
    v0 = 0x41;                                                  // 0x00668364: addiu $v0, $zero, 0x41
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x00668368: sb $v0, 0xc54($s0)
label_0x66836c:
    v0 = 0x40e0 << 16;                                          // 0x0066836c: lui $v0, 0x40e0
    v1 = 1;                                                     // 0x00668370: addiu $v1, $zero, 1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00668374: mtc1 $v0, $f13
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00668378: sb $v1, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0066837c: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00668380: move $a0, $s0
    a1 = 6;                                                     // 0x00668384: addiu $a1, $zero, 6
    func_00669b60();  // 669b60                                 // 0x00668388: jal 0x669b60
    a2 = 0;                                                     // 0x0066838c: move $a2, $zero
    goto label_0x6683b8;                                        // 0x00668390: b 0x6683b8
    /* nop */                                                   // 0x00668394: nop 
label_0x668398:
    func_0055eb00();  // 55eb00                                 // 0x00668398: jal 0x55eb00
    FPU_F12 = *(float*)((gp) + -0x5f78);  // Load float         // 0x0066839c: lwc1 $f12, -0x5f78($gp)
    v1 = (int64_t)v0 << 0x38;                                   // 0x006683a0: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006683a4: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x6683b8;                           // 0x006683a8: blez $v1, 0x6683b8
    a0 = s0;                                                    // 0x006683ac: move $a0, $s0
    func_00669920();  // 669920                                 // 0x006683b0: jal 0x669920
    /* nop */                                                   // 0x006683b4: nop 
label_0x6683b8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006683b8: ld $ra, 0x10($sp)
label_0x6683bc:
    s0 = *(vec128_t*)(sp);                                      // 0x006683bc: lq $s0, 0($sp)
    return;                                                     // 0x006683c0: jr $ra
    sp = sp + 0x20;                                             // 0x006683c4: addiu $sp, $sp, 0x20
}