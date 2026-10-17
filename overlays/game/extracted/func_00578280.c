void func_00578280() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00578280: addiu $sp, $sp, -0x30
    v1 = 0x36;                                                  // 0x00578284: addiu $v1, $zero, 0x36
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00578288: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0057828c: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00578290: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x00578294: move $s0, $a0
    a0 = *(uint16_t*)((a0) + 0x212);                            // 0x00578298: lhu $a0, 0x212($a0)
    if (a0 == v1) goto label_0x578384;                          // 0x0057829c: beq $a0, $v1, 0x578384
    FPU_F20 = FPU_F12;                                          // 0x005782a0: mov.s $f20, $f12
    v1 = 4;                                                     // 0x005782a4: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x578388;                          // 0x005782a8: beq $a0, $v1, 0x578388
    a1 = s0;                                                    // 0x005782ac: move $a1, $s0
    v1 = 0x35;                                                  // 0x005782b0: addiu $v1, $zero, 0x35
    if (a0 == v1) goto label_0x578368;                          // 0x005782b4: beq $a0, $v1, 0x578368
    a1 = s0;                                                    // 0x005782b8: move $a1, $s0
    v1 = 3;                                                     // 0x005782bc: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x578368;                          // 0x005782c0: beq $a0, $v1, 0x578368
    v1 = 0x34;                                                  // 0x005782c4: addiu $v1, $zero, 0x34
    if (a0 == v1) goto label_0x578330;                          // 0x005782c8: beq $a0, $v1, 0x578330
    /* nop */                                                   // 0x005782cc: nop 
    v1 = 2;                                                     // 0x005782d0: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x578330;                          // 0x005782d4: beq $a0, $v1, 0x578330
    v1 = 0x33;                                                  // 0x005782d8: addiu $v1, $zero, 0x33
    if (a0 == v1) goto label_0x5782f8;                          // 0x005782dc: beq $a0, $v1, 0x5782f8
    /* nop */                                                   // 0x005782e0: nop 
    v1 = 1;                                                     // 0x005782e4: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5782f8;                          // 0x005782e8: beq $a0, $v1, 0x5782f8
    /* nop */                                                   // 0x005782ec: nop 
    goto label_0x5783a0;                                        // 0x005782f0: b 0x5783a0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005782f4: ld $ra, 0x20($sp)
label_0x5782f8:
    a0 = 0x106;                                                 // 0x005782f8: addiu $a0, $zero, 0x106
    a1 = s0;                                                    // 0x005782fc: move $a1, $s0
    a2 = 2;                                                     // 0x00578300: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x00578304: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00578308: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0057830c: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00578310: move $a1, $s0
    a0 = 0x13e;                                                 // 0x00578314: addiu $a0, $zero, 0x13e
    FPU_F12 = FPU_F20;                                          // 0x00578318: mov.s $f12, $f20
    a2 = 2;                                                     // 0x0057831c: addiu $a2, $zero, 2
    func_0056ab70();  // 56ab70                                 // 0x00578320: jal 0x56ab70
    a3 = 0;                                                     // 0x00578324: move $a3, $zero
    goto label_0x57839c;                                        // 0x00578328: b 0x57839c
    /* nop */                                                   // 0x0057832c: nop 
label_0x578330:
    a0 = 0xf2;                                                  // 0x00578330: addiu $a0, $zero, 0xf2
    a1 = s0;                                                    // 0x00578334: move $a1, $s0
    a2 = 2;                                                     // 0x00578338: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x0057833c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00578340: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00578344: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00578348: move $a1, $s0
    a0 = 0x154;                                                 // 0x0057834c: addiu $a0, $zero, 0x154
    FPU_F12 = FPU_F20;                                          // 0x00578350: mov.s $f12, $f20
    a2 = 2;                                                     // 0x00578354: addiu $a2, $zero, 2
    func_0056ab70();  // 56ab70                                 // 0x00578358: jal 0x56ab70
    a3 = 0;                                                     // 0x0057835c: move $a3, $zero
    goto label_0x57839c;                                        // 0x00578360: b 0x57839c
    /* nop */                                                   // 0x00578364: nop 
label_0x578368:
    a0 = 0x16;                                                  // 0x00578368: addiu $a0, $zero, 0x16
    FPU_F12 = FPU_F20;                                          // 0x0057836c: mov.s $f12, $f20
    a2 = 2;                                                     // 0x00578370: addiu $a2, $zero, 2
    func_0056ab70();  // 56ab70                                 // 0x00578374: jal 0x56ab70
    a3 = 0;                                                     // 0x00578378: move $a3, $zero
    goto label_0x57839c;                                        // 0x0057837c: b 0x57839c
    /* nop */                                                   // 0x00578380: nop 
label_0x578384:
    a1 = s0;                                                    // 0x00578384: move $a1, $s0
label_0x578388:
    a0 = 0x16;                                                  // 0x00578388: addiu $a0, $zero, 0x16
    FPU_F12 = FPU_F20;                                          // 0x0057838c: mov.s $f12, $f20
    a2 = 2;                                                     // 0x00578390: addiu $a2, $zero, 2
    func_0056ab70();  // 56ab70                                 // 0x00578394: jal 0x56ab70
    a3 = 0;                                                     // 0x00578398: move $a3, $zero
label_0x57839c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0057839c: ld $ra, 0x20($sp)
label_0x5783a0:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005783a0: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005783a4: lq $s0, 0x10($sp)
    return;                                                     // 0x005783a8: jr $ra
    sp = sp + 0x30;                                             // 0x005783ac: addiu $sp, $sp, 0x30
}