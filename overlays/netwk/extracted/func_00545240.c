void func_00545240() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00545240: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00545244: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00545248: sq $s0, 0($sp)
    func_005614e0();  // 5614e0                                 // 0x0054524c: jal 0x5614e0
    s0 = a0;                                                    // 0x00545250: move $s0, $a0
    v1 = -0x64;                                                 // 0x00545254: addiu $v1, $zero, -0x64
    if (v0 == v1) goto label_0x54529c;                          // 0x00545258: beq $v0, $v1, 0x54529c
    v1 = -1;                                                    // 0x0054525c: addiu $v1, $zero, -1
    if (v0 == v1) goto label_0x545284;                          // 0x00545260: beq $v0, $v1, 0x545284
    /* nop */                                                   // 0x00545264: nop 
    v1 = 1;                                                     // 0x00545268: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x545284;                          // 0x0054526c: beq $v0, $v1, 0x545284
    /* nop */                                                   // 0x00545270: nop 
    if (v0 == 0) goto label_0x5452b8;                           // 0x00545274: beqz $v0, 0x5452b8
    /* nop */                                                   // 0x00545278: nop 
    goto label_0x54529c;                                        // 0x0054527c: b 0x54529c
    /* nop */                                                   // 0x00545280: nop 
label_0x545284:
    func_00543080();  // 543080                                 // 0x00545284: jal 0x543080
    /* nop */                                                   // 0x00545288: nop 
    v0 = *(int8_t*)((s0) + 0x98b);                              // 0x0054528c: lb $v0, 0x98b($s0)
    v0 = v0 + 1;                                                // 0x00545290: addiu $v0, $v0, 1
    goto label_0x5452b8;                                        // 0x00545294: b 0x5452b8
    *(uint8_t*)((s0) + 0x98b) = v0;                             // 0x00545298: sb $v0, 0x98b($s0)
label_0x54529c:
    func_005b6620();  // 5b6620                                 // 0x0054529c: jal 0x5b6620
    /* nop */                                                   // 0x005452a0: nop 
    func_00543080();  // 543080                                 // 0x005452a4: jal 0x543080
    /* nop */                                                   // 0x005452a8: nop 
    v0 = *(int8_t*)((s0) + 0x98b);                              // 0x005452ac: lb $v0, 0x98b($s0)
    v0 = v0 + 1;                                                // 0x005452b0: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0x98b) = v0;                             // 0x005452b4: sb $v0, 0x98b($s0)
label_0x5452b8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005452b8: ld $ra, 0x10($sp)
    v0 = 0;                                                     // 0x005452bc: move $v0, $zero
    s0 = *(vec128_t*)(sp);                                      // 0x005452c0: lq $s0, 0($sp)
    return;                                                     // 0x005452c4: jr $ra
    sp = sp + 0x20;                                             // 0x005452c8: addiu $sp, $sp, 0x20
}