void func_006e4290() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x006e4290: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006e4294: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x006e4298: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006e429c: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x006e42a0: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006e42a4: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006e42a8: sq $s1, 0x10($sp)
    s2 = 0;                                                     // 0x006e42ac: move $s2, $zero
    *(vec128_t*)(sp) = s0;                                      // 0x006e42b0: sq $s0, 0($sp)
    v0 = s2 << 2;                                               // 0x006e42b4: sll $v0, $s2, 2
label_0x6e42b8:
    v0 = s4 + v0;                                               // 0x006e42b8: addu $v0, $s4, $v0
    s3 = *(int32_t*)((v0) + 0x60);                              // 0x006e42bc: lw $s3, 0x60($v0)
    if (s3 == 0) goto label_0x6e4354;                           // 0x006e42c0: beqz $s3, 0x6e4354
    a0 = s3 + -1;                                               // 0x006e42c4: addiu $a0, $s3, -1
    v0 = 0x0024a398;  // gp-0x6d58                              // 0x006e42c8: addiu $v0, $gp, -0x6d58
    v1 = a0 << 1;                                               // 0x006e42cc: sll $v1, $a0, 1
    a2 = a0 << 2;                                               // 0x006e42d0: sll $a2, $a0, 2
    s1 = v0 + v1;                                               // 0x006e42d4: addu $s1, $v0, $v1
    v0 = v1 + a0;                                               // 0x006e42d8: addu $v0, $v1, $a0
    a1 = *(int16_t*)(s1);                                       // 0x006e42dc: lh $a1, 0($s1)
    v1 = v0 << 2;                                               // 0x006e42e0: sll $v1, $v0, 2
    v0 = 0x75 << 16;                                            // 0x006e42e4: lui $v0, 0x75
    v0 = 0x0074e020;  // v0 + -0x1fe0                           // 0x006e42e8: addiu $v0, $v0, -0x1fe0
    s0 = v0 + v1;                                               // 0x006e42ec: addu $s0, $v0, $v1
    v1 = 0x75 << 16;                                            // 0x006e42f0: lui $v1, 0x75
    v0 = 0x75 << 16;                                            // 0x006e42f4: lui $v0, 0x75
    v1 = 0x0074e050;  // v1 + -0x1fb0                           // 0x006e42f8: addiu $v1, $v1, -0x1fb0
    v0 = 0x0074e060;  // v0 + -0x1fa0                           // 0x006e42fc: addiu $v0, $v0, -0x1fa0
    v1 = v1 + a2;                                               // 0x006e4300: addu $v1, $v1, $a2
    v0 = v0 + a2;                                               // 0x006e4304: addu $v0, $v0, $a2
    FPU_F12 = *(float*)(v1);  // Load float                     // 0x006e4308: lwc1 $f12, 0($v1)
    a2 = *(int32_t*)(v0);                                       // 0x006e430c: lw $a2, 0($v0)
    func_005b1210();  // 5b1210                                 // 0x006e4310: jal 0x5b1210
    a0 = s0;                                                    // 0x006e4314: move $a0, $s0
    v0 = s3 + -1;                                               // 0x006e4318: addiu $v0, $s3, -1
    if (v0 == 0) goto label_0x6e4354;                           // 0x006e431c: beqz $v0, 0x6e4354
    a0 = sp + 0x60;                                             // 0x006e4320: addiu $a0, $sp, 0x60
    func_0018fba0();  // 18fba0                                 // 0x006e4324: jal 0x18fba0
    /* nop */                                                   // 0x006e4328: nop 
    a1 = *(uint16_t*)(s1);                                      // 0x006e432c: lhu $a1, 0($s1)
    a0 = 0;                                                     // 0x006e4330: move $a0, $zero
    a2 = 0;                                                     // 0x006e4334: move $a2, $zero
    func_00343210();  // 343210                                 // 0x006e4338: jal 0x343210
    a3 = sp + 0x60;                                             // 0x006e433c: addiu $a3, $sp, 0x60
    a2 = s0;                                                    // 0x006e4340: move $a2, $s0
    a0 = 0x5c;                                                  // 0x006e4344: addiu $a0, $zero, 0x5c
    a1 = sp + 0x60;                                             // 0x006e4348: addiu $a1, $sp, 0x60
    func_005b27e0();  // 5b27e0                                 // 0x006e434c: jal 0x5b27e0
    a3 = 0;                                                     // 0x006e4350: move $a3, $zero
label_0x6e4354:
    s2 = s2 + 1;                                                // 0x006e4354: addiu $s2, $s2, 1
    v0 = (s2 < 5) ? 1 : 0;                                      // 0x006e4358: slti $v0, $s2, 5
    if (v0 != 0) goto label_0x6e42b8;                           // 0x006e435c: bnez $v0, 0x6e42b8
    v0 = s2 << 2;                                               // 0x006e4360: sll $v0, $s2, 2
    func_0058e1a0();  // 58e1a0                                 // 0x006e4364: jal 0x58e1a0
    a0 = s4;                                                    // 0x006e4368: move $a0, $s4
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006e436c: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x006e4370: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006e4374: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006e4378: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006e437c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006e4380: lq $s0, 0($sp)
    return;                                                     // 0x006e4384: jr $ra
    sp = sp + 0xa0;                                             // 0x006e4388: addiu $sp, $sp, 0xa0
}