void func_005774f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005774f0: addiu $sp, $sp, -0x30
    v1 = 0x34;                                                  // 0x005774f4: addiu $v1, $zero, 0x34
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005774f8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005774fc: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00577500: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x00577504: move $s0, $a0
    a0 = *(uint16_t*)((a0) + 0x212);                            // 0x00577508: lhu $a0, 0x212($a0)
    if (a0 == v1) goto label_0x577570;                          // 0x0057750c: beq $a0, $v1, 0x577570
    FPU_F20 = FPU_F12;                                          // 0x00577510: mov.s $f20, $f12
    v1 = 0x33;                                                  // 0x00577514: addiu $v1, $zero, 0x33
    if (a0 == v1) goto label_0x577570;                          // 0x00577518: beq $a0, $v1, 0x577570
    v1 = 2;                                                     // 0x0057751c: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x57753c;                          // 0x00577520: beq $a0, $v1, 0x57753c
    /* nop */                                                   // 0x00577524: nop 
    v1 = 1;                                                     // 0x00577528: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x57753c;                          // 0x0057752c: beq $a0, $v1, 0x57753c
    /* nop */                                                   // 0x00577530: nop 
    goto label_0x5775a0;                                        // 0x00577534: b 0x5775a0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00577538: ld $ra, 0x20($sp)
label_0x57753c:
    a0 = 0x16;                                                  // 0x0057753c: addiu $a0, $zero, 0x16
    a1 = s0;                                                    // 0x00577540: move $a1, $s0
    a2 = 2;                                                     // 0x00577544: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x00577548: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0057754c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00577550: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00577554: move $a1, $s0
    a0 = 0x16;                                                  // 0x00577558: addiu $a0, $zero, 0x16
    FPU_F12 = FPU_F20;                                          // 0x0057755c: mov.s $f12, $f20
    func_0056b560();  // 56b560                                 // 0x00577560: jal 0x56b560
    a2 = 0;                                                     // 0x00577564: move $a2, $zero
    goto label_0x57759c;                                        // 0x00577568: b 0x57759c
    /* nop */                                                   // 0x0057756c: nop 
label_0x577570:
    a0 = 0x18;                                                  // 0x00577570: addiu $a0, $zero, 0x18
    a1 = s0;                                                    // 0x00577574: move $a1, $s0
    a2 = 2;                                                     // 0x00577578: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x0057757c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00577580: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00577584: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00577588: move $a1, $s0
    a0 = 0x18;                                                  // 0x0057758c: addiu $a0, $zero, 0x18
    FPU_F12 = FPU_F20;                                          // 0x00577590: mov.s $f12, $f20
    func_0056b560();  // 56b560                                 // 0x00577594: jal 0x56b560
    a2 = 0;                                                     // 0x00577598: move $a2, $zero
label_0x57759c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0057759c: ld $ra, 0x20($sp)
label_0x5775a0:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005775a0: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005775a4: lq $s0, 0x10($sp)
    return;                                                     // 0x005775a8: jr $ra
    sp = sp + 0x30;                                             // 0x005775ac: addiu $sp, $sp, 0x30
}